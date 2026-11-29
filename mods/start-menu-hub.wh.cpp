// ==WindhawkMod==
// @id              start-menu-hub
// @name            Start Menu Hub
// @description     Hides the taskbar completely and moves what it offered into the Start menu: the tray icons, quick controls, a clock and one-click power buttons, below the pinned apps
// @version         1.0
// @author          khorkovenko
// @github          https://github.com/khorkovenko
// @include         explorer.exe
// @include         StartMenuExperienceHost.exe
// @architecture    x86-64
// @compilerOptions -lcomctl32 -lole32 -loleaut32 -lruntimeobject -lshell32 -lgdi32 -ladvapi32 -lpowrprof -lshcore -lwbemuuid -lwlanapi -lrasapi32 -ldwmapi -lshlwapi -lcfgmgr32
// @license         MIT
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Start Menu Hub
For a desktop without a taskbar. The taskbar is hidden completely, and the
Start menu, opened with the Windows key, takes over what the taskbar offered.
Each part can be turned off in the settings.

## No taskbar
The taskbar is hidden on every monitor and doesn't come back when the mouse
touches the screen edge. Windows use the whole screen. To get that, the mod
turns on the Windows setting "Automatically hide the taskbar" and keeps the
hidden taskbar from showing; when the option or the mod is turned off, the
taskbar is shown again and the setting is put back as it was.

Without a taskbar there are no taskbar buttons: switch between windows with
Alt+Tab or Win+Tab, and open apps from the Start menu.

## Start menu at the screen edge
Windows puts the Start menu above the place of the taskbar, also when the
taskbar is hidden. The mod moves the Start menu's window down by that gap, so
it opens at the bottom edge of the screen, with only its usual small distance
to the edge. The search window that takes its place when you type, and the
quick settings flyout (Win+A), are moved down the same way.

## Quick controls and tray icons in the Start menu
The Start menu is divided in two. The upper part shows the pinned apps, and
scrolls when they don't fit. The lower part takes the place of the taskbar's
corner; its share of the height is a setting (half by default). It has two
columns, each with its own scrolling:

- **Quick controls** (two thirds of the width), a compact form of the quick
  settings: a scrolling area of buttons, and below it, always in view, the
  sliders for the screen brightness and the volume (click the speaker to
  mute). The battery level and a button for Settings follow the buttons.
- **Tray icons** (one third): the tray icons of the running apps, all of them,
  including those that Windows keeps in the overflow menu, and a button for the
  notification center with the calendar.

Click, double click and right click on a tray icon work like on the taskbar:
the app gets the same messages and opens its window or its menu.

- A click closes the Start menu, and the app is told about the click once it
  is closed. So the app gets the keyboard for the window or the panel it
  shows, and a panel closes when you click somewhere else, as it does with
  the taskbar. An app that does nothing about a single click is sent a double
  click, since a second click can't be made on a closed Start menu.
- A right click shows the app's own menu over the open Start menu, where the
  pointer is, the same way for every icon. The Start menu stays open under
  it. Closing the Start menu, or a click elsewhere in it, closes the menu.

The Start menu is above every other window, so an app's menu can't normally be
seen over it. The app is told about the click and may take the keyboard, as
with the taskbar, so its menu works as always. Whatever menu shows then, a
menu of Windows or one the app draws itself, is moved into a layer of windows
above the Start menu; Explorer is the program that can do that, and the mod
runs in it. When what was chosen opens a window, the Start menu closes, so the
window isn't behind it.

On a version of Windows where a menu can't be moved there, the Start menu is
closed first and the app's menu shows in front, for every icon alike.

An icon that was drawn for a dark taskbar (a white one) gets a dark backdrop in
the light theme, and a dark icon a light one in the dark theme, so it can be
seen. While the Start menu is open, an icon that changes is replaced on its
own; the others stay as they are.

The tray icons are the ones apps add with the standard tray API. The icons
Windows itself keeps for the volume, the battery and the network aren't shown:
they do nothing when clicked, and the quick controls stand in for them.

### What the buttons do
Switches that a program can set are set right there, without anything
opening. Everything else is done by Windows' own quick settings: the mod opens
the quick settings flyout and presses the matching button in it, so the
pages are the ones of Windows, in a floating window in their usual place.

| Button | Click |
| --- | --- |
| Wi-Fi, Bluetooth | Switches the radio on or off. The arrow next to it opens the Windows page with the networks or the devices. The Wi-Fi button shows the name of the network when Windows tells it (recent versions want the location permission for that). The Bluetooth button shows the connected devices in one line: a picture for the kind of each, then their names. |
| VPN | While a VPN is connected: disconnects it (all of them), and shows its name. Otherwise opens the Windows page with the VPN connections. |
| Airplane mode | Switches all radios off, and the ones that were on back on. |
| Mobile hotspot | Starts or stops sharing the internet connection. |
| Night light | Switches the night light, by changing the state Windows stores for it. |
| Energy saver, Nearby sharing | Pressed in the quick settings flyout, which shows for a moment and closes again. |
| Cast, Project | Open their page of the quick settings flyout. |
| The buttons after the sliders | The upper one opens Settings, the lower one the Sound page of Settings. |

A name that doesn't fit under its button moves through it like a ticker. A page
of the quick settings flyout opens next to the mouse pointer. While the mod
works with the flyout, the flyout is kept off the screen, so it doesn't flash
in its usual place first.

A button is in the accent color while its feature is on. The brightness slider
is shown only for a screen whose brightness Windows can set, such as a
laptop's.

When the quick settings flyout doesn't have the button (it was removed from
the flyout, or the flyout's content is hidden by a styler mod), the action
falls back to the Windows shortcut for it (Cast, Project) or to its page in
Settings. So keep the buttons in the Windows quick settings, and don't hide
its content.

## Open windows
Below the line with the time is a row with the open windows, one icon each,
like the buttons of the taskbar, in the order the windows were opened. The
apps pinned to the taskbar come first, in their order, also when they have no
window open; a click starts such an app. Each open window has
a line under it, as on the taskbar; the window that was used last has a wider
one in the accent color. A click closes the Start menu and switches to the
window (and restores it when it is minimized). The window's title is its
tooltip.

A right click shows the window's menu, as its taskbar button has one: the
tasks of the app's jump list (for a browser "New window" and "New InPrivate
window", for example) and the groups the app adds to it, then "New window" for
another window of the app, and switching to the window, minimizing, maximizing
and closing it. The lists of recent and frequent files, which Windows keeps
apart from the app's own entries, and pinning aren't included.

## Clock and battery
The line above the pinned apps shows the time and the date at its left end and
the battery level at its right end, in place of the "Pinned" title and the
"Show all" button. A thin line separates it from the row of open windows, and
another one separates that row from the pinned apps. To see all pinned apps,
expand the list with the "Show all" button before turning this on.

The part with the pinned apps scrolls only when there are more of them than
fit; otherwise it stays where it is.

## Pinned apps like tray icons
The pinned apps are shown without their names, as a tight grid of small icons
like the tray icons: at most 14 in a row, each row centered, also a last row
that isn't full. The row of open windows above them is laid out the same way,
in as many rows as it needs, and the line under it moves down with it. Both
scroll together, with the page, and only up and down. The size of the icons is a
setting (percent of their normal size). With "Show the names of the pinned
apps" turned on, the tiles keep their place and names and only the icons are
drawn smaller.

## Only pinned apps
The "All apps" list and the "Recommended" section are hidden: with the Windows
policies for them, which the Start menu reads when it starts, and, for a Start
menu that was already running when the mod was turned on, by hiding those
parts of the page. So it takes effect right away.

## Power buttons
The power button of the Start menu is replaced with one button for each
action: shut down, restart, sleep, hibernate, sign out and lock. Which ones
are shown is a setting, and so is a confirmation before the action.

## Opening with a triple click
Without a taskbar there is no Start button. A triple click of the left mouse
button opens the Start menu. It is on by default and can be turned off in the
settings; another setting chooses whether it works on the desktop only (the
default) or anywhere. The Windows key opens the Start menu as always.

## Opening with a click in the corner
Push the mouse pointer into the bottom right corner of the screen and click
once: the Start menu opens. A click outside of the Start menu closes it, as
always. Can be turned off in the settings.

## Win+X
The Win+X menu belongs to the taskbar, and Windows doesn't show it while the
taskbar is hidden. When Win+X is pressed, the Start menu closes if it is open,
and the hidden taskbar is shown for the menu, in its place but with an empty
shape, so none of it is drawn. The menu opens where Windows puts it. Once the menu is closed, the
taskbar is hidden again.

## Restarting an app with Win+Q
Win+Q restarts the app of the active window (a setting, on by default). It
asks first, with Yes as the default button (another setting, on by default;
turned off, the app is restarted right away); when the app can't be
restarted, it says why instead. The app is closed as with its close button, so it may ask
to save first, and once it has exited it is started again the way it was
started (an app from the Store by its ID, any other by its program and
command line, as administrator again if it ran so). All windows of that app
close with it. An app that keeps running in the tray once its windows are
closed is ended then, and started again. File Explorer windows aren't
restarted, since they are part of Explorer. Win+Q no longer opens the search
while the option is on; Win+S still does.

## Show desktop
The line with the time has a button before the battery level that hides all
windows, like Win+D, and brings them back the next time. Before it is a button
that opens Task Manager (a setting, on by default).

## Where File Explorer opens
A setting chooses the folder a new File Explorer window opens to, for all of
Windows: Home, This PC, Downloads or any folder. By default it is left as
Windows sets it. Home, This PC and Downloads are the Windows setting of File
Explorer's options; any other folder is set as the command of the "This PC"
item of the current user. Whatever the mod changed is put back when the
option is set back or the mod is turned off.

## Closing with Alt
Alt closes the Start menu, the way a second press of the Windows key does:
Explorer is asked to dismiss it, which doesn't depend on which window has the
keyboard. So Alt+Tab works from the open Start menu also with a window
switcher that replaces the one of Windows; the Start menu is shown above every
other window, and would stay above such a switcher.

It closes when Alt is followed by another key (Alt+Tab: before the switcher
shows), when Alt is held for a quarter of a second, and when Alt is let go
alone. Alt together with Ctrl or Shift closes nothing: that is AltGr, which
types characters, or the keys that change the keyboard layout, both of use
while typing in the Start menu. Can be turned off in the settings.

## Looks
The lower part follows the light and the dark theme of Windows: its two
columns are cards with rounded corners, the buttons are rounded tiles in the
colors of the Windows quick settings, and a button that is on has the accent
color. After the theme was changed, the new colors show the next time the
Start menu opens.

## How it works
The mod runs in two processes. In Explorer it hides the taskbar, reads the tray
icons as apps report them to the taskbar, passes clicks on to the apps and
performs the power actions. In the Start menu process it adds the icons and
buttons to the Start menu. The two parts talk with window messages.

While the Start menu is open, and only then, the Explorer part watches the
keyboard for the Alt key. It closes the Start menu through the interface
Explorer itself uses for it (not a documented one; when a version of Windows
doesn't have it, the message of the Start button is sent instead).

To learn about the icons that were added before the mod started, it asks the
apps to add them again, with the message Windows sends when the taskbar is
restarted. An app that doesn't answer it shows up after it is restarted.

## Requirements and limitations
- Windows 11 with the redesigned Start menu (the single scrolling page). On the
  older Start menu the power buttons and the screen edge position aren't
  applied and the tray icons aren't shown; hiding the taskbar still works.
- Tray icons of programs running as administrator can be shown, but Windows
  doesn't let clicks be passed on to them.
- An app tells the taskbar in which form it wants the clicks on its icon. For
  an icon that was added before the mod started, the mod learns that when the
  app adds the icon again, which it asks the app to do. Until then the first
  click on the icon tries the newer form and, when the app does nothing about
  it within a moment, the older one; what worked is kept.
- Moving an app's menu above the Start menu, the closing of the Start menu and
  the jump lists use parts of Windows that aren't documented. Each is asked
  for in a way that fails cleanly on a version of Windows without it; the
  Start menu is closed before an app's menu is shown then, and a window's menu
  has only the window commands.
- Pinned-only, the power buttons and the tray icons build on the ideas of the
  mods Pinned Only on Start Menu and Windows 11 Start Menu Power Buttons. Turn
  those off while this mod is on, so they don't change the same things twice.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- hideTaskbar: true
  $name: Hide the taskbar completely
  $description: >-
    Turns on "Automatically hide the taskbar" in Windows and keeps the hidden
    taskbar from showing. Put back when this option or the mod is turned off.
- startAtEdge: true
  $name: Open the Start menu at the screen edge
  $description: >-
    Used together with hiding the taskbar. The search window that follows the
    Start menu when you type is moved the same way.
- flyoutAtEdge: true
  $name: Move the quick settings flyout to the screen edge
- trayInStart: true
  $name: Show the tray icons in the Start menu
- trayShare: 50
  $name: Height of the tray part (percent of the Start menu content)
  $description: From 15 to 70.
- quickControls: true
  $name: Show the quick controls next to the tray icons
  $description: >-
    Wi-Fi, Bluetooth, brightness, volume, battery and buttons for other quick
    settings, in two thirds of the width; the tray icons get one third.
- systemButtons: true
  $name: Show buttons for the notification center and the on-screen keyboard
  $description: >-
    With the quick controls off, also a button that opens the quick settings.
    The keyboard button shows the touch keyboard of Windows (to type with the
    mouse), or hides it.
- showClock: true
  $name: Show the time, the date and the battery in place of the Pinned title
  $description: The "Show all" button of that line is hidden as well.
- taskManagerButton: true
  $name: Task Manager button on the line with the time
  $description: Before the button that shows the desktop.
- taskRow: true
  $name: Show the open windows as a row above the pinned apps
  $description: >-
    A click switches to the window, a right click offers to minimize, maximize
    or close it.
- tripleClick: true
  $name: Open the Start menu with a triple click of the left mouse button
  $description: Without a taskbar there is no Start button to click.
- tripleClickWhere: desktop
  $name: Where the triple click opens the Start menu
  $description: >-
    Anywhere also opens it over apps, where a triple click often selects a
    paragraph of text.
  $options:
  - desktop: On the desktop
  - anywhere: Anywhere
- cornerClick: true
  $name: Open the Start menu with a click in the bottom right corner of the screen
  $description: >-
    Push the mouse pointer into the corner and click once. The click isn't
    passed on to what is under it.
- explorerOpens: windows
  $name: File Explorer opens to
  $description: >-
    For all of Windows: the File Explorer icons, Win+E and every new File
    Explorer window. As Windows sets it changes nothing. The previous choice
    is put back when the mod is turned off.
  $options:
  - windows: As Windows sets it
  - home: Home
  - thisPC: This PC
  - downloads: Downloads
  - folder: The folder below
- explorerFolder: ""
  $name: Folder for File Explorer to open to
  $description: >-
    A full path, such as C:\Users\Name\Projects. Used when the option above is
    "The folder below".
- restartOnWinQ: true
  $name: Win+Q restarts the app of the active window
  $description: >-
    After a question (Yes is the default). The app is closed as with its close
    button (it may ask to save) and started again; an app that keeps running
    in the tray is ended once its windows are closed. All its windows close
    with it. Win+Q no longer opens the search then; Win+S still does.
- restartAsk: true
  $name: Ask before Win+Q restarts an app
  $description: When off, the app is restarted right away, without the question.
- closeOnAlt: true
  $name: Close the Start menu when Alt is pressed
  $description: So that Alt+Tab works from the open Start menu.
- pinnedNames: false
  $name: Show the names of the pinned apps
  $description: >-
    When off, only the icons are shown, in a tight grid like the tray icons.
- pinnedIconScale: 60
  $name: Size of the pinned app icons (percent)
  $description: From 30 to 100. 100 leaves them as they are.
- pinnedOnly: true
  $name: Show only the pinned apps
  $description: >-
    Hides "All apps" and "Recommended". Takes effect after the Start menu
    process is restarted.
- powerButtons: true
  $name: Replace the power button with one button for each action
- powerShutdown: true
  $name: Shut down button
- powerRestart: true
  $name: Restart button
- powerSleep: true
  $name: Sleep button
- powerHibernate: false
  $name: Hibernate button
- powerSignOut: true
  $name: Sign out button
- powerLock: true
  $name: Lock button
- powerConfirm: false
  $name: Ask before shutting down, restarting or signing out
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>

#include <algorithm>
#include <atomic>
#include <mutex>
#include <optional>
#include <string>
#include <vector>

#include <appmodel.h>
#include <cfgmgr32.h>
#include <commctrl.h>
#include <dwmapi.h>
#include <endpointvolume.h>
#include <mmdeviceapi.h>
#include <powrprof.h>
#include <propsys.h>
#include <ras.h>
#include <raserror.h>
#include <robuffer.h>
#include <servprov.h>
#include <shellapi.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shellscalingapi.h>
#include <uiautomation.h>
#include <wbemidl.h>
#include <wlanapi.h>

#undef GetCurrentTime

#include <winrt/Windows.Devices.Bluetooth.h>
#include <winrt/Windows.Devices.Enumeration.h>
#include <winrt/Windows.Devices.Radios.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Networking.Connectivity.h>
#include <winrt/Windows.Networking.NetworkOperators.h>
#include <winrt/Windows.Storage.Streams.h>
#include <winrt/Windows.UI.Core.h>
#include <winrt/Windows.UI.Xaml.Controls.Primitives.h>
#include <winrt/Windows.UI.Xaml.Controls.h>
#include <winrt/Windows.UI.Xaml.Input.h>
#include <winrt/Windows.UI.Xaml.Media.Animation.h>
#include <winrt/Windows.UI.Xaml.Media.Imaging.h>
#include <winrt/Windows.UI.Xaml.Media.h>
#include <winrt/Windows.UI.Xaml.h>
#include <winrt/Windows.UI.h>
#include <winrt/base.h>

////////////////////////////////////////////////////////////////////////////////
// Shared by both processes.

namespace shared {

// The window of the Explorer part (message-only) and of the Start menu part.
const WCHAR EXPLORER_CLASS[] = L"StartMenuHub_Explorer";
const WCHAR START_CLASS[] = L"StartMenuHub_Start";

// Start menu -> Explorer. Hello: wParam is the Start menu part's window,
// lParam whether the Start menu is open. Click: wParam is the icon's key,
// lParam the kind of click. Action: wParam is an Action, lParam its value.
UINT g_msgHello, g_msgClick, g_msgAction;
// Start menu -> Explorer, about a menu Explorer had it show: wParam is the
// menu's number, lParam the item that was chosen, or -1 when the menu was
// closed without a choice.
UINT g_msgMenu;
// Within Explorer, to the taskbar's thread: wParam is a window to put in the
// band lParam (see "Above the Start menu").
UINT g_msgBand;

// Explorer -> Start menu: the tray icons, as WM_COPYDATA with this dwData.
constexpr ULONG_PTR ICONS_MAGIC = 0x53484232;
constexpr int ICON_PX = 32;

#pragma pack(push, 4)
struct WireIcon {
    UINT32 key;
    UINT32 flags;  // ICON_ACTIVE, ICON_PINNED
    WCHAR tip[128];
    BYTE px[ICON_PX * ICON_PX * 4];  // premultiplied BGRA, top row first
};
#pragma pack(pop)

// Explorer -> Start menu: what the quick controls show, as WM_COPYDATA with
// this dwData. -1 stands for "not available".
constexpr ULONG_PTR STATE_MAGIC = 0x53484234;

#pragma pack(push, 4)
struct WireState {
    INT32 volume, muted, brightness, battery, charging, wifi, bluetooth;
    INT32 airplane, hotspot, nightLight, energySaver, vpn, nearby;
    WCHAR ssid[64];
    WCHAR vpnName[64];
    // The devices connected over Bluetooth: a character of the icon font for
    // the kind of each device, then their names.
    WCHAR btDevices[160];
};
#pragma pack(pop)

// Explorer -> Start menu: the open windows, as the tray icons are sent, with
// this dwData. The key of a window is its handle.
constexpr ULONG_PTR TASKS_MAGIC = 0x53484233;
// The window that was used last.
constexpr UINT32 ICON_ACTIVE = 1;
// An app pinned to the taskbar that has no window open. Its key is this bit
// and its place among the pinned apps, not a window.
constexpr UINT32 ICON_PINNED = 2;
constexpr UINT32 PINNED_KEY = 0x80000000;

// The kinds of click. Those after CLICK_TASK are the commands of the menu of
// a window in the row; they leave the Start menu open.
enum {
    CLICK_LEFT,
    CLICK_RIGHT,
    CLICK_DOUBLE,
    CLICK_TASK,
    CLICK_TASK_CLOSE,
    CLICK_TASK_MINIMIZE,
    CLICK_TASK_MAXIMIZE,
    CLICK_TASK_MENU,  // the menu itself is asked for
};

// Explorer -> Start menu: a menu to show at the icon that was right-clicked,
// as WM_COPYDATA with this dwData: a WireMenu, then its items. An item is
// known by its place in the list; the items of a submenu name its item as
// their parent.
constexpr ULONG_PTR MENU_MAGIC = 0x53484235;
enum : UINT32 {
    MENU_SEPARATOR = 1,
    MENU_DISABLED = 2,
    MENU_CHECKED = 4,
    MENU_SUBMENU = 8,
    MENU_HEADER = 16,  // the title of a group of items
};

#pragma pack(push, 4)
struct WireMenuItem {
    INT32 parent;  // -1: not in a submenu
    UINT32 flags;
    WCHAR text[96];
};
struct WireMenu {
    UINT32 serial;
    UINT32 key;  // the icon or window the menu is for
    UINT32 count;
};
#pragma pack(pop)

// In a tile's label: what is before it goes in the part with the pictures.
constexpr WCHAR LABEL_SPLIT = 0x1F;

enum Action {
    ACTION_SHUTDOWN,
    ACTION_RESTART,
    ACTION_SLEEP,
    ACTION_HIBERNATE,
    ACTION_SIGNOUT,
    ACTION_LOCK,
    ACTION_QUICK_SETTINGS,
    ACTION_NOTIFICATIONS,
    ACTION_SET_VOLUME,      // value: percent
    ACTION_SET_BRIGHTNESS,  // value: percent
    ACTION_TOGGLE_MUTE,
    ACTION_TOGGLE_WIFI,
    ACTION_TOGGLE_BLUETOOTH,
    ACTION_VPN,
    ACTION_CAST,
    ACTION_ENERGY_SAVER,
    ACTION_NIGHT_LIGHT,
    ACTION_SETTINGS,
    ACTION_AIRPLANE,
    ACTION_HOTSPOT,
    ACTION_PROJECT,
    ACTION_ACCESSIBILITY,
    ACTION_LIVE_CAPTIONS,
    ACTION_NEARBY_SHARING,
    ACTION_PAGE_WIFI,
    ACTION_PAGE_BLUETOOTH,
    ACTION_PAGE_SOUND,
    ACTION_CLOSE_START,
    ACTION_POINTER,  // the pointer was pressed somewhere in the Start menu
    ACTION_OPEN_START,
    ACTION_SHOW_DESKTOP,
    ACTION_WIN_X,  // Win+X was pressed
    ACTION_TASK_MANAGER,
    ACTION_RESTART_APP,  // Win+Q was pressed
    ACTION_KEYBOARD,     // the on-screen keyboard, opened or closed
    ACTION_COUNT,
};

void RegisterMessages() {
    g_msgHello = RegisterWindowMessage(L"StartMenuHub_Hello");
    g_msgClick = RegisterWindowMessage(L"StartMenuHub_Click");
    g_msgAction = RegisterWindowMessage(L"StartMenuHub_Action");
    g_msgMenu = RegisterWindowMessage(L"StartMenuHub_Menu");
    g_msgBand = RegisterWindowMessage(L"StartMenuHub_Band");
}

struct {
    std::atomic<bool> hideTaskbar, startAtEdge, flyoutAtEdge, trayInStart, systemButtons;
    std::atomic<bool> pinnedOnly, powerButtons, powerConfirm, quickControls, showClock;
    std::atomic<bool> power[6];
    std::atomic<bool> taskManagerButton;
    std::atomic<bool> restartOnWinQ, restartAsk;
    std::atomic<int> trayShare, pinnedIconScale;
    std::atomic<bool> pinnedNames, closeOnAlt, taskRow;
    std::atomic<int> tripleClick;  // 0: off, 1: on the desktop, 2: anywhere
    std::atomic<bool> cornerClick;
} settings;

void LoadSettings() {
    settings.hideTaskbar = Wh_GetIntSetting(L"hideTaskbar");
    settings.startAtEdge = Wh_GetIntSetting(L"startAtEdge");
    settings.flyoutAtEdge = Wh_GetIntSetting(L"flyoutAtEdge");
    settings.trayInStart = Wh_GetIntSetting(L"trayInStart");
    settings.systemButtons = Wh_GetIntSetting(L"systemButtons");
    settings.pinnedOnly = Wh_GetIntSetting(L"pinnedOnly");
    settings.powerButtons = Wh_GetIntSetting(L"powerButtons");
    settings.powerConfirm = Wh_GetIntSetting(L"powerConfirm");
    settings.power[ACTION_SHUTDOWN] = Wh_GetIntSetting(L"powerShutdown");
    settings.power[ACTION_RESTART] = Wh_GetIntSetting(L"powerRestart");
    settings.power[ACTION_SLEEP] = Wh_GetIntSetting(L"powerSleep");
    settings.power[ACTION_HIBERNATE] = Wh_GetIntSetting(L"powerHibernate");
    settings.power[ACTION_SIGNOUT] = Wh_GetIntSetting(L"powerSignOut");
    settings.power[ACTION_LOCK] = Wh_GetIntSetting(L"powerLock");
    settings.taskManagerButton = Wh_GetIntSetting(L"taskManagerButton");
    settings.restartOnWinQ = Wh_GetIntSetting(L"restartOnWinQ");
    settings.restartAsk = Wh_GetIntSetting(L"restartAsk");
    settings.quickControls = Wh_GetIntSetting(L"quickControls");
    settings.showClock = Wh_GetIntSetting(L"showClock");
    settings.pinnedNames = Wh_GetIntSetting(L"pinnedNames");
    settings.closeOnAlt = Wh_GetIntSetting(L"closeOnAlt");
    settings.cornerClick = Wh_GetIntSetting(L"cornerClick");
    PCWSTR where = Wh_GetStringSetting(L"tripleClickWhere");
    settings.tripleClick =
        !Wh_GetIntSetting(L"tripleClick") ? 0 : !lstrcmpW(where, L"anywhere") ? 2 : 1;
    Wh_FreeStringSetting(where);
    settings.taskRow = Wh_GetIntSetting(L"taskRow");
    int scale = Wh_GetIntSetting(L"pinnedIconScale");
    settings.pinnedIconScale = scale < 30 ? 30 : scale > 100 ? 100 : scale;
    int share = Wh_GetIntSetting(L"trayShare");
    settings.trayShare = share < 15 ? 15 : share > 70 ? 70 : share;
}

const WCHAR* ActionName(int action) {
    switch (action) {
        case ACTION_SHUTDOWN:
            return L"Shut down";
        case ACTION_RESTART:
            return L"Restart";
        case ACTION_SLEEP:
            return L"Sleep";
        case ACTION_HIBERNATE:
            return L"Hibernate";
        case ACTION_SIGNOUT:
            return L"Sign out";
        case ACTION_LOCK:
            return L"Lock";
        case ACTION_QUICK_SETTINGS:
            return L"Quick settings";
        case ACTION_NOTIFICATIONS:
            return L"Notifications and calendar";
        case ACTION_KEYBOARD:
            return L"Touch keyboard";
        case ACTION_TOGGLE_MUTE:
            return L"Mute";
        case ACTION_TOGGLE_WIFI:
            return L"Wi-Fi";
        case ACTION_TOGGLE_BLUETOOTH:
            return L"Bluetooth";
        case ACTION_VPN:
            return L"VPN";
        case ACTION_CAST:
            return L"Cast";
        case ACTION_ENERGY_SAVER:
            return L"Energy saver";
        case ACTION_NIGHT_LIGHT:
            return L"Night light";
        case ACTION_SETTINGS:
            return L"Settings";
        case ACTION_TASK_MANAGER:
            return L"Task Manager";
        case ACTION_AIRPLANE:
            return L"Airplane mode";
        case ACTION_HOTSPOT:
            return L"Mobile hotspot";
        case ACTION_PROJECT:
            return L"Project";
        case ACTION_ACCESSIBILITY:
            return L"Accessibility";
        case ACTION_LIVE_CAPTIONS:
            return L"Live captions";
        case ACTION_NEARBY_SHARING:
            return L"Nearby sharing";
        case ACTION_PAGE_WIFI:
            return L"Wi-Fi networks";
        case ACTION_PAGE_BLUETOOTH:
            return L"Bluetooth devices";
        case ACTION_PAGE_SOUND:
            return L"Sound settings";
        case ACTION_SHOW_DESKTOP:
            return L"Show desktop";
    }
    return L"";
}

}  // namespace shared

using namespace shared;

////////////////////////////////////////////////////////////////////////////////
// The Explorer part: hides the taskbar, keeps the list of tray icons, passes
// clicks on to their apps and performs the actions the Start menu part asks
// for. Everything but the reading of the tray data runs on one thread.

namespace explorer {

// The data the taskbar gets from Shell_NotifyIcon (with 32-bit handles, from
// 32 and 64-bit apps), as WM_COPYDATA with dwData 1.
#pragma pack(push, 4)
struct NotifyIconData32 {
    DWORD cbSize;
    DWORD hWnd;
    UINT uID;
    UINT uFlags;
    UINT uCallbackMessage;
    DWORD hIcon;
    WCHAR szTip[128];
    DWORD dwState;
    DWORD dwStateMask;
    WCHAR szInfo[256];
    UINT uVersion;
    WCHAR szInfoTitle[64];
    DWORD dwInfoFlags;
    GUID guidItem;
    DWORD hBalloonIcon;
};
struct TrayNotifyData {
    DWORD signature;
    DWORD message;
    NotifyIconData32 nid;
};
#pragma pack(pop)
constexpr DWORD TRAY_SIGNATURE = 0x34753423;
constexpr UINT VERSION_UNKNOWN = 0xFFFFFFFF;

struct TrayIcon {
    UINT key;
    HWND owner;
    UINT id;
    GUID guid;
    bool hasGuid;
    UINT callback;
    UINT version;
    HICON icon;  // a copy the mod owns
    bool hidden;
    WCHAR tip[128];
};

constexpr UINT WM_APP_CHANGED = WM_APP + 1;
constexpr UINT_PTR TIMER_TICK = 1, TIMER_PUSH = 2, TIMER_READD = 3, TIMER_STATE = 4;
constexpr UINT_PTR TIMER_CLICK = 5, TIMER_MENU = 7, TIMER_NATIVE = 8, TIMER_DESKTOP = 9;
constexpr UINT_PTR TIMER_WIN_X = 10, TIMER_KEYBOARD = 11;

HANDLE g_thread;
DWORD g_threadId;
HWND g_proxy;
std::atomic<HWND> g_client;
std::mutex g_lock;
std::vector<TrayIcon> g_icons;  // under g_lock
UINT g_nextKey = 1;             // under g_lock

// Used by the thread only.
HWND g_taskbar;
std::vector<HWND> g_subclassed;
bool g_hidden, g_readdAsked, g_startVisible;
// Whether a taskbar that something wants to show stays hidden.
std::atomic<bool> g_keepHidden;

// The Win+X menu is the taskbar's, and Windows doesn't show it while the
// taskbar is hidden. A cloaked taskbar cloaks its menu too. So for the menu,
// the taskbar is shown and not cloaked, in its place (the menu is placed and
// sized by it), but with an empty shape: none of it is drawn and nothing
// clicks it, until the menu closes. The menu stays where Windows puts it.
//
// The taskbar hides itself by sliding off the screen, and slides back in for
// the menu; the menu, placed by the taskbar, would move with it. So it is
// held where it is when it is in view, from the start, and put back after.
struct {
    bool active;
    bool pressed;  // Win+X was pressed for the taskbar
    DWORD since;   // when it was pressed, or is to be
    HWND menu;
    DWORD goneSince;  // when the menu was last seen (0: not gone)
    bool shaped;      // the taskbar has the empty shape
    HRGN ownShape;    // the shape it had before, if any
    RECT home;        // where the taskbar was
} g_winX;
// While set, the taskbar is held at g_winXHold.
std::atomic<bool> g_winXHoldOn;
POINT g_winXHold;
// The keys the mod presses itself for Win+X, which aren't taken again.
constexpr ULONG_PTR WIN_X_MARK = 0x53484258;

////////////////////////////////////////////////////////////////////////////////
// Tray icons.

// Called on the taskbar's thread, while the app that sent the data waits.
void OnTrayNotify(const TrayNotifyData& data) {
    const NotifyIconData32& nid = data.nid;
    HWND owner = (HWND)(ULONG_PTR)nid.hWnd;
    bool hasGuid = (nid.uFlags & NIF_GUID) != 0;
    bool changed = false;
    HWND askAgain = nullptr;
    {
        std::lock_guard<std::mutex> guard(g_lock);
        auto it = std::find_if(g_icons.begin(), g_icons.end(), [&](const TrayIcon& icon) {
            if (hasGuid && icon.hasGuid)
                return IsEqualGUID(icon.guid, nid.guidItem) != 0;
            return icon.owner == owner && icon.id == nid.uID;
        });
        switch (data.message) {
            case NIM_ADD:
            case NIM_MODIFY: {
                if (it == g_icons.end()) {
                    if (!owner || !IsWindow(owner) || g_icons.size() >= 256)
                        break;
                    TrayIcon icon{};
                    icon.key = g_nextKey++;
                    icon.owner = owner;
                    icon.id = nid.uID;
                    icon.version = VERSION_UNKNOWN;
                    g_icons.push_back(icon);
                    it = g_icons.end() - 1;
                    // An icon that was added before the mod started is first
                    // seen when it changes. Its app is asked to add it again,
                    // which also tells the form its messages take (the
                    // version). The message that goes to all windows doesn't
                    // reach a window that isn't a top-level one.
                    if (data.message == NIM_MODIFY)
                        askAgain = owner;
                }
                if (hasGuid) {
                    it->hasGuid = true;
                    it->guid = nid.guidItem;
                }
                if (owner && IsWindow(owner))
                    it->owner = owner;
                if (nid.uFlags & NIF_MESSAGE)
                    it->callback = nid.uCallbackMessage;
                if ((nid.uFlags & NIF_ICON) && nid.hIcon) {
                    // The app may destroy its handle right after: a copy.
                    if (HICON copy = CopyIcon((HICON)(LONG_PTR)(LONG)nid.hIcon)) {
                        if (it->icon)
                            DestroyIcon(it->icon);
                        it->icon = copy;
                    }
                }
                if (nid.uFlags & NIF_TIP) {
                    memcpy(it->tip, nid.szTip, sizeof(it->tip));
                    it->tip[127] = 0;
                }
                if ((nid.uFlags & NIF_STATE) && (nid.dwStateMask & NIS_HIDDEN))
                    it->hidden = (nid.dwState & NIS_HIDDEN) != 0;
                changed = true;
                break;
            }
            case NIM_DELETE:
                if (it != g_icons.end()) {
                    if (it->icon)
                        DestroyIcon(it->icon);
                    g_icons.erase(it);
                    changed = true;
                }
                break;
            case NIM_SETVERSION:
                if (it != g_icons.end())
                    it->version = nid.uVersion;
                break;
        }
    }
    if (askAgain)
        PostMessage(askAgain, RegisterWindowMessage(L"TaskbarCreated"), 0, 0);
    if (changed && g_proxy)
        PostMessage(g_proxy, WM_APP_CHANGED, 0, 0);
}

void RenderIcon(HICON icon, BYTE* out) {
    memset(out, 0, ICON_PX * ICON_PX * 4);
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = ICON_PX;
    bi.bmiHeader.biHeight = -ICON_PX;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HDC dc = CreateCompatibleDC(nullptr);
    HBITMAP bmp = dc ? CreateDIBSection(dc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0) : nullptr;
    if (bmp && bits) {
        HGDIOBJ old = SelectObject(dc, bmp);
        DrawIconEx(dc, 0, 0, icon, ICON_PX, ICON_PX, 0, nullptr, DI_NORMAL);
        GdiFlush();
        memcpy(out, bits, ICON_PX * ICON_PX * 4);
        SelectObject(dc, old);
        // An icon without an alpha channel leaves the alpha at 0: what was
        // drawn is opaque then.
        bool anyAlpha = false;
        for (int i = 3; i < ICON_PX * ICON_PX * 4 && !anyAlpha; i += 4)
            anyAlpha = out[i] != 0;
        for (int i = 0; !anyAlpha && i < ICON_PX * ICON_PX * 4; i += 4)
            if (out[i] || out[i + 1] || out[i + 2])
                out[i + 3] = 255;
    }
    if (bmp)
        DeleteObject(bmp);
    if (dc)
        DeleteDC(dc);
}

// Sends the icons to the Start menu part.
void Push() {
    HWND client = g_client;
    if (!client)
        return;
    if (!IsWindow(client)) {
        g_client = nullptr;
        return;
    }
    std::vector<WireIcon> wire;
    {
        std::lock_guard<std::mutex> guard(g_lock);
        // Icons whose window is gone: the app closed without removing them.
        for (auto it = g_icons.begin(); it != g_icons.end();) {
            if (IsWindow(it->owner)) {
                ++it;
                continue;
            }
            if (it->icon)
                DestroyIcon(it->icon);
            it = g_icons.erase(it);
        }
        for (const TrayIcon& icon : g_icons) {
            if (icon.hidden || !icon.icon)
                continue;
            // The icons Explorer keeps itself, for the volume, the battery
            // and the network. They aren't shown on the Windows 11 taskbar
            // either, and do nothing when clicked. Its Bluetooth icon works.
            DWORD ownerPid = 0;
            WCHAR cls[64] = L"";
            GetWindowThreadProcessId(icon.owner, &ownerPid);
            GetClassName(icon.owner, cls, 64);
            if (ownerPid == GetCurrentProcessId() && !wcsstr(cls, L"Bluetooth"))
                continue;
            wire.emplace_back();
            WireIcon& w = wire.back();
            w.key = icon.key;
            memcpy(w.tip, icon.tip, sizeof(w.tip));
            RenderIcon(icon.icon, w.px);
        }
    }
    static WireIcon none;
    COPYDATASTRUCT cds{};
    cds.dwData = ICONS_MAGIC;
    cds.cbData = (DWORD)(wire.size() * sizeof(WireIcon));
    cds.lpData = wire.empty() ? &none : wire.data();
    DWORD_PTR result = 0;
    SendMessageTimeout(client, WM_COPYDATA, (WPARAM)g_proxy, (LPARAM)&cds, SMTO_ABORTIFHUNG,
                       1000, &result);
}

////////////////////////////////////////////////////////////////////////////////
// The open windows, for the row that stands in for the taskbar buttons.

std::vector<HWND> g_taskOrder;
size_t g_taskSignature;

// The windows the taskbar has a button for.
bool IsTaskWindow(HWND hwnd) {
    if (!IsWindowVisible(hwnd) || !GetWindowTextLength(hwnd))
        return false;
    DWORD cloaked = 0;
    DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked));
    LONG_PTR ex = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
    if (cloaked || (ex & WS_EX_NOACTIVATE))
        return false;
    if (!(ex & WS_EX_APPWINDOW) && ((ex & WS_EX_TOOLWINDOW) || GetWindow(hwnd, GW_OWNER)))
        return false;
    WCHAR cls[64] = L"";
    GetClassName(hwnd, cls, 64);
    static const WCHAR* const shell[] = {
        L"Progman",
        L"WorkerW",
        L"Shell_TrayWnd",
        L"Shell_SecondaryTrayWnd",
        L"Windows.UI.Core.CoreWindow",
        L"ControlCenterWindow",
        L"XamlExplorerHostIslandWindow",
        L"TopLevelWindowForOverflowXamlIsland",
    };
    for (const WCHAR* name : shell)
        if (!lstrcmpW(cls, name))
            return false;
    return true;
}

HICON TaskIcon(HWND hwnd) {
    DWORD_PTR icon = 0;
    SendMessageTimeout(hwnd, WM_GETICON, ICON_BIG, 0, SMTO_ABORTIFHUNG, 30, &icon);
    if (!icon)
        SendMessageTimeout(hwnd, WM_GETICON, ICON_SMALL2, 0, SMTO_ABORTIFHUNG, 30, &icon);
    if (!icon)
        icon = GetClassLongPtr(hwnd, GCLP_HICON);
    if (!icon)
        icon = GetClassLongPtr(hwnd, GCLP_HICONSM);
    return (HICON)icon;
}

BOOL CALLBACK TaskEnumProc(HWND hwnd, LPARAM lp) {
    if (IsTaskWindow(hwnd))
        ((std::vector<HWND>*)lp)->push_back(hwnd);
    return TRUE;
}

// Sends the open windows to the Start menu part when they changed. They keep
// the order in which they were first seen, like the buttons of the taskbar.
// The apps pinned to the taskbar, as Explorer keeps them in the registry: a
// list of shell items, shortcuts and apps from the Store alike. Each entry
// is a byte, the size of the item, and the item; a byte 0xFF ends the list.
struct PinnedApp {
    std::vector<BYTE> item;
    std::wstring appId, name;
    HICON icon;
};
std::vector<PinnedApp> g_pinned;
std::vector<BYTE> g_pinnedData;

std::wstring ExeOf(HWND hwnd);
std::wstring AppIdOf(HWND hwnd, const std::wstring& exe);
std::wstring AppIdOfItem(PCIDLIST_ABSOLUTE item);

void LoadPinned() {
    std::vector<BYTE> data(65536);
    DWORD size = (DWORD)data.size();
    if (RegGetValue(HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
                    L"Favorites", RRF_RT_REG_BINARY, nullptr, data.data(), &size) != ERROR_SUCCESS)
        size = 0;
    data.resize(size);
    // Read again only when the list changed.
    if (data == g_pinnedData)
        return;
    g_pinnedData = data;
    for (PinnedApp& app : g_pinned)
        if (app.icon)
            DestroyIcon(app.icon);
    g_pinned.clear();
    for (DWORD pos = 0; pos + 5 <= size && data[pos] != 0xFF && g_pinned.size() < 40;) {
        DWORD cb = 0;
        memcpy(&cb, data.data() + pos + 1, 4);
        if (cb < 4 || cb > size || pos + 5 + cb > size)
            break;
        PinnedApp app{};
        app.item.assign(data.begin() + pos + 5, data.begin() + pos + 5 + cb);
        // In case the item isn't ended as it should be.
        app.item.push_back(0);
        app.item.push_back(0);
        pos += 5 + cb;
        auto item = (PCIDLIST_ABSOLUTE)app.item.data();
        if (ILGetSize(item) > cb + 2)
            continue;
        PWSTR name = nullptr;
        if (SUCCEEDED(SHGetNameFromIDList(item, SIGDN_NORMALDISPLAY, &name)) && name) {
            app.name = name;
            CoTaskMemFree(name);
        }
        app.appId = AppIdOfItem(item);
        SHFILEINFO info{};
        if (SHGetFileInfo((LPCWSTR)item, 0, &info, sizeof(info),
                          SHGFI_PIDL | SHGFI_ICON | SHGFI_LARGEICON))
            app.icon = info.hIcon;
        if (app.icon)
            g_pinned.push_back(std::move(app));
    }
}

// The ID of a window's app, by which it is matched with a pinned app. Asked
// once for each window.
const std::wstring& TaskAppId(HWND hwnd) {
    static std::vector<std::pair<HWND, std::wstring>> known;
    std::erase_if(known, [](const auto& entry) { return !IsWindow(entry.first); });
    for (const auto& entry : known)
        if (entry.first == hwnd)
            return entry.second;
    known.emplace_back(hwnd, AppIdOf(hwnd, ExeOf(hwnd)));
    return known.back().second;
}

void SendTasks(bool always) {
    HWND client = g_client;
    if (!client || !IsWindow(client))
        return;
    std::vector<HWND> now;
    if (settings.taskRow)
        EnumWindows(TaskEnumProc, (LPARAM)&now);
    std::erase_if(g_taskOrder, [&](HWND hwnd) {
        return std::find(now.begin(), now.end(), hwnd) == now.end();
    });
    // The newest window is the first in the list of Windows: added last.
    for (auto it = now.rbegin(); it != now.rend(); ++it)
        if (std::find(g_taskOrder.begin(), g_taskOrder.end(), *it) == g_taskOrder.end())
            g_taskOrder.push_back(*it);

    // The window that was used last: the first one in the order of Windows
    // that isn't minimized. One that stays above the others is the first
    // there whether it was used or not, so it counts only if it is alone.
    HWND active = nullptr, above = nullptr;
    for (HWND hwnd : now) {
        if (IsIconic(hwnd))
            continue;
        if (!(GetWindowLongPtr(hwnd, GWL_EXSTYLE) & WS_EX_TOPMOST)) {
            active = hwnd;
            break;
        }
        if (!above)
            above = hwnd;
    }
    if (!active)
        active = above;

    struct Task {
        HWND hwnd;
        HICON icon;
        bool active;
        WCHAR title[128];
        UINT32 pinnedKey;  // for a pinned app without a window
    };
    std::vector<Task> tasks;
    size_t signature = 1469598103934665603ull;
    auto mix = [&](size_t value) { signature = (signature ^ value) * 1099511628211ull; };
    auto addWindow = [&](HWND hwnd) {
        if (tasks.size() >= 64)
            return;
        Task task{};
        task.hwnd = hwnd;
        task.icon = TaskIcon(hwnd);
        task.active = hwnd == active;
        GetWindowText(hwnd, task.title, 128);
        mix((size_t)hwnd);
        mix(task.active);
        mix((size_t)task.icon);
        for (const WCHAR* c = task.title; *c; c++)
            mix(*c);
        tasks.push_back(task);
    };
    // As on the taskbar: the pinned apps first, in their order. One that has
    // windows open is shown by those; one that has none by its own icon.
    if (settings.taskRow) {
        LoadPinned();
        std::vector<std::wstring> ids;
        for (HWND hwnd : g_taskOrder)
            ids.push_back(TaskAppId(hwnd));
        std::vector<bool> used(g_taskOrder.size(), false);
        for (size_t p = 0; p < g_pinned.size(); p++) {
            bool running = false;
            for (size_t i = 0; i < g_taskOrder.size(); i++)
                if (!used[i] && !g_pinned[p].appId.empty() &&
                    !lstrcmpiW(ids[i].c_str(), g_pinned[p].appId.c_str())) {
                    used[i] = true;
                    running = true;
                    addWindow(g_taskOrder[i]);
                }
            if (running || tasks.size() >= 64)
                continue;
            Task task{};
            task.icon = g_pinned[p].icon;
            task.pinnedKey = PINNED_KEY | (UINT32)p;
            lstrcpynW(task.title, g_pinned[p].name.c_str(), 128);
            mix(task.pinnedKey);
            mix((size_t)task.icon);
            tasks.push_back(task);
        }
        for (size_t i = 0; i < g_taskOrder.size(); i++)
            if (!used[i])
                addWindow(g_taskOrder[i]);
    }
    if (!always && signature == g_taskSignature)
        return;
    g_taskSignature = signature;

    std::vector<WireIcon> wire(tasks.size());
    for (size_t i = 0; i < tasks.size(); i++) {
        wire[i].key =
            tasks[i].pinnedKey ? tasks[i].pinnedKey : (UINT32)(ULONG_PTR)tasks[i].hwnd;
        wire[i].flags = tasks[i].pinnedKey ? ICON_PINNED : tasks[i].active ? ICON_ACTIVE : 0;
        memcpy(wire[i].tip, tasks[i].title, sizeof(wire[i].tip));
        if (tasks[i].icon)
            RenderIcon(tasks[i].icon, wire[i].px);
    }
    static WireIcon none;
    COPYDATASTRUCT cds{};
    cds.dwData = TASKS_MAGIC;
    cds.cbData = (DWORD)(wire.size() * sizeof(WireIcon));
    cds.lpData = wire.empty() ? &none : wire.data();
    DWORD_PTR result = 0;
    SendMessageTimeout(client, WM_COPYDATA, (WPARAM)g_proxy, (LPARAM)&cds, SMTO_ABORTIFHUNG,
                       1000, &result);
}

////////////////////////////////////////////////////////////////////////////////
// Closing the Start menu, and the keyboard.

// The Start menu as Explorer runs it: the launcher of the shell. Dismissing it
// there is what a second press of the Windows key does, and it doesn't depend
// on which window has the keyboard. The interface isn't a documented one. It
// is asked for by its ID, which Windows changes when the interface changes:
// on a version without it nothing is called.
const CLSID CLSID_ImmersiveShell = {
    0xC2F03A33, 0x21F5, 0x47FA, {0xB4, 0xBB, 0x15, 0x63, 0x62, 0xA2, 0xF2, 0x39}};
const GUID SID_ImmersiveLauncher = {
    0x6F86E01C, 0xC649, 0x4D61, {0xBE, 0x23, 0xF1, 0x32, 0x2D, 0xDE, 0xCA, 0x9D}};
const IID IID_ImmersiveLauncher = {
    0xD8D60399, 0xA0F1, 0xF987, {0x55, 0x51, 0x32, 0x1F, 0xD1, 0xB4, 0x98, 0x64}};
struct ImmersiveLauncher : IUnknown {
    virtual HRESULT STDMETHODCALLTYPE ShowStartView(int method, int flags) = 0;
    virtual HRESULT STDMETHODCALLTYPE Dismiss(int method) = 0;
    virtual HRESULT STDMETHODCALLTYPE DismissToLastDesktopApplication(int method) = 0;
    virtual HRESULT STDMETHODCALLTYPE DismissSynchronouslyWithoutTransition() = 0;
    virtual HRESULT STDMETHODCALLTYPE IsVisible(BOOL* visible) = 0;
};

void CloseStartMenu(bool open = false) {
    winrt::com_ptr<IServiceProvider> shell;
    winrt::com_ptr<ImmersiveLauncher> launcher;
    if (SUCCEEDED(CoCreateInstance(CLSID_ImmersiveShell, nullptr, CLSCTX_LOCAL_SERVER,
                                   __uuidof(IServiceProvider), shell.put_void())) &&
        shell)
        shell->QueryService(SID_ImmersiveLauncher, IID_ImmersiveLauncher, launcher.put_void());
    BOOL visible = FALSE;
    if (launcher && SUCCEEDED(launcher->IsVisible(&visible))) {
        // 1: as with the Windows key.
        if (open) {
            if (!visible)
                launcher->ShowStartView(1, 0);
        } else if (visible && FAILED(launcher->Dismiss(1))) {
            Wh_Log(L"The Start menu wasn't dismissed");
        }
        return;
    }
    // Without the launcher: the message of the Start button, which opens and
    // closes the Start menu in turn. Only while the Start menu is known to be
    // open, and not twice in a row.
    static DWORD lastTime;
    DWORD now = GetTickCount();
    if (open == g_startVisible || !g_taskbar || now - lastTime < 700)
        return;
    Wh_Log(L"The launcher isn't available: the Start button's message is sent");
    lastTime = now;
    PostMessage(g_taskbar, WM_SYSCOMMAND, SC_TASKLIST, 0);
}

// What the mod did last, kept in its storage: read when something doesn't
// work as it should.
void Note(PCWSTR name, int value) {
    Wh_SetIntValue(name, value);
}

// Windows lets a process give the keyboard to a window, or allow another
// process to take it, when it sent the last input: an empty input makes
// Explorer that process.
void TakeInputRights() {
    INPUT in{};
    in.type = INPUT_MOUSE;
    SendInput(1, &in, sizeof(in));
}

// Lets any app take the keyboard for a moment, for the window or the menu it
// shows about a click.
//
// While the Start menu is open, it has the keyboard, and it allowed Explorer
// to take it when it sent the click. Explorer passes that on. It must not
// send an input first: Windows takes such a permission back at the next
// input, and an app that isn't allowed shows no menu at all (apps made with
// Electron give up when they don't get the keyboard). Only when Explorer has
// nothing to pass on, the empty input is tried.
int AllowApps() {
    if (AllowSetForegroundWindow(ASFW_ANY))
        return 1;
    TakeInputRights();
    return AllowSetForegroundWindow(ASFW_ANY) ? 2 : 0;
}

// Gives the keyboard to a window, in the same order.
void Activate(HWND hwnd) {
    SetForegroundWindow(hwnd);
    if (GetForegroundWindow() == hwnd)
        return;
    TakeInputRights();
    SetForegroundWindow(hwnd);
    if (GetForegroundWindow() != hwnd)
        SwitchToThisWindow(hwnd, TRUE);
}

// Alt closes the Start menu. The Start menu is above every other window and
// closes only when another window gets the keyboard, which a window switcher
// that replaces Alt+Tab doesn't take. The keyboard is watched while the Start
// menu is open, and only then, on a thread of its own, so that a key press
// never waits for the work of the other thread.
//
// Alt closes it when it is followed by another key (Alt+Tab: before the
// switcher shows), when it is held for a moment, and when it is let go alone.
// Together with Ctrl or Shift it is part of something else and closes nothing:
// AltGr, which types characters, and the keys that change the keyboard layout.
constexpr UINT WM_KEY_WATCH = WM_APP + 2;
constexpr UINT ALT_HOLD_MS = 250;
HANDLE g_keyThread;
DWORD g_keyThreadId;
// Used by the keyboard thread only.
bool g_altDown, g_altSettled;
UINT_PTR g_altTimer;

void StopAltTimer() {
    if (g_altTimer)
        KillTimer(nullptr, g_altTimer);
    g_altTimer = 0;
}

// This press of Alt is dealt with: it closes the Start menu, or it doesn't.
void SettleAlt(bool close) {
    g_altSettled = true;
    StopAltTimer();
    if (close)
        if (HWND proxy = g_proxy)
            PostMessage(proxy, g_msgAction, ACTION_CLOSE_START, 0);
}

// Alt is watched while the Start menu is open; Win+X while the taskbar is
// hidden.
std::atomic<bool> g_altWatch;

LRESULT CALLBACK KeyHookProc(int code, WPARAM wp, LPARAM lp) {
    // The key taken with Win: Win+X for the hidden taskbar's menu, Win+Q to
    // restart an app.
    static DWORD taken;
    if (code == HC_ACTION) {
        const auto* info = (const KBDLLHOOKSTRUCT*)lp;
        bool down = wp == WM_KEYDOWN || wp == WM_SYSKEYDOWN;
        DWORD vk = info->vkCode;
        if ((vk == 'X' || vk == 'Q') && info->dwExtraInfo != WIN_X_MARK) {
            // Its release, and its repeats while held, go with the press.
            if (taken == vk) {
                if (!down)
                    taken = 0;
                return 1;
            }
            bool win = GetAsyncKeyState(VK_LWIN) < 0 || GetAsyncKeyState(VK_RWIN) < 0;
            bool other = GetAsyncKeyState(VK_CONTROL) < 0 || GetAsyncKeyState(VK_SHIFT) < 0 ||
                         GetAsyncKeyState(VK_MENU) < 0;
            bool wanted = vk == 'X' ? g_keepHidden.load() : settings.restartOnWinQ.load();
            if (down && win && !other && wanted) {
                taken = vk;
                if (HWND proxy = g_proxy)
                    PostMessage(proxy, g_msgAction, vk == 'X' ? ACTION_WIN_X : ACTION_RESTART_APP,
                                0);
                return 1;
            }
        }
    }
    if (code == HC_ACTION && settings.closeOnAlt && g_altWatch) {
        DWORD vk = ((const KBDLLHOOKSTRUCT*)lp)->vkCode;
        bool press = wp == WM_KEYDOWN || wp == WM_SYSKEYDOWN;
        bool alt = vk == VK_MENU || vk == VK_LMENU || vk == VK_RMENU;
        bool modifier = vk == VK_SHIFT || vk == VK_LSHIFT || vk == VK_RSHIFT ||
                        vk == VK_CONTROL || vk == VK_LCONTROL || vk == VK_RCONTROL;
        if (alt && press) {
            if (!g_altDown) {
                g_altDown = true;
                g_altSettled = false;
                if (GetAsyncKeyState(VK_CONTROL) < 0 || GetAsyncKeyState(VK_SHIFT) < 0)
                    SettleAlt(false);
                else
                    g_altTimer = SetTimer(nullptr, 0, ALT_HOLD_MS, nullptr);
            }
        } else if (alt) {
            if (g_altDown && !g_altSettled)
                SettleAlt(true);
            g_altDown = false;
            StopAltTimer();
        } else if (press && g_altDown && !g_altSettled) {
            SettleAlt(!modifier);
        }
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

// A triple click of the left button opens the Start menu, which has no button
// to click without a taskbar. Three presses, each within the time and the
// distance of a double click from the one before.
LRESULT CALLBACK MouseHookProc(int code, WPARAM wp, LPARAM lp) {
    static DWORD lastTime;
    static POINT lastPoint;
    static int count;
    static bool swallowUp;
    // A click with the pointer pushed into the bottom right corner of a
    // screen opens the Start menu. The click is for that only: it and its
    // release aren't passed on. Not while the Start menu is open, where a
    // click outside of it closes it.
    if (code == HC_ACTION && wp == WM_LBUTTONUP && swallowUp) {
        swallowUp = false;
        return 1;
    }
    if (code == HC_ACTION && wp == WM_LBUTTONDOWN && settings.cornerClick && !g_startVisible) {
        const auto* info = (const MSLLHOOKSTRUCT*)lp;
        MONITORINFO mi{};
        mi.cbSize = sizeof(mi);
        if (GetMonitorInfo(MonitorFromPoint(info->pt, MONITOR_DEFAULTTONEAREST), &mi) &&
            info->pt.x >= mi.rcMonitor.right - 2 && info->pt.y >= mi.rcMonitor.bottom - 2) {
            if (HWND proxy = g_proxy)
                PostMessage(proxy, g_msgAction, ACTION_OPEN_START, 0);
            swallowUp = true;
            count = 0;
            return 1;
        }
    }
    int mode = settings.tripleClick;
    if (code == HC_ACTION && wp == WM_LBUTTONDOWN && mode) {
        const auto* info = (const MSLLHOOKSTRUCT*)lp;
        bool close = abs(info->pt.x - lastPoint.x) <= GetSystemMetrics(SM_CXDOUBLECLK) &&
                    abs(info->pt.y - lastPoint.y) <= GetSystemMetrics(SM_CYDOUBLECLK);
        count = count && close && info->time - lastTime <= GetDoubleClickTime() ? count + 1 : 1;
        lastTime = info->time;
        lastPoint = info->pt;
        if (count == 3) {
            count = 0;
            bool here = mode == 2;
            if (!here) {
                // The desktop: its window, with or without icons under the
                // pointer.
                WCHAR cls[32] = L"";
                HWND root = GetAncestor(WindowFromPoint(info->pt), GA_ROOT);
                GetClassName(root, cls, 32);
                here = !lstrcmpW(cls, L"Progman") || !lstrcmpW(cls, L"WorkerW");
            }
            if (here)
                if (HWND proxy = g_proxy)
                    PostMessage(proxy, g_msgAction, ACTION_OPEN_START, 0);
        }
    }
    return CallNextHookEx(nullptr, code, wp, lp);
}

DWORD WINAPI KeyThreadProc(LPVOID) {
    HHOOK hook = nullptr, mouseHook = nullptr;
    MSG msg;
    // The mouse is watched only while the option is on; looked at now and
    // then, for a change of the settings.
    UINT_PTR syncTimer = SetTimer(nullptr, 0, 2000, nullptr);
    PostThreadMessage(GetCurrentThreadId(), WM_TIMER, syncTimer, 0);
    // The keyboard is watched while Alt or Win+X is.
    auto syncKeys = [&] {
        bool want = g_altWatch || g_keepHidden || settings.restartOnWinQ;
        if (want && !hook) {
            g_altDown = g_altSettled = false;
            hook = SetWindowsHookEx(WH_KEYBOARD_LL, KeyHookProc, GetModuleHandle(nullptr), 0);
            if (!hook)
                Wh_Log(L"The keyboard isn't watched: %u", GetLastError());
        } else if (!want && hook) {
            UnhookWindowsHookEx(hook);
            hook = nullptr;
            StopAltTimer();
        }
    };
    while (GetMessage(&msg, nullptr, 0, 0) > 0) {
        if (!msg.hwnd && msg.message == WM_TIMER && msg.wParam == syncTimer) {
            bool want = settings.tripleClick != 0 || settings.cornerClick;
            if (want && !mouseHook) {
                mouseHook =
                    SetWindowsHookEx(WH_MOUSE_LL, MouseHookProc, GetModuleHandle(nullptr), 0);
            } else if (!want && mouseHook) {
                UnhookWindowsHookEx(mouseHook);
                mouseHook = nullptr;
            }
            syncKeys();
            continue;
        }
        if (!msg.hwnd && msg.message == WM_TIMER && g_altTimer && msg.wParam == g_altTimer) {
            // Alt was held.
            if (g_altDown && !g_altSettled)
                SettleAlt(true);
            StopAltTimer();
            continue;
        }
        if (msg.hwnd || msg.message != WM_KEY_WATCH) {
            DispatchMessage(&msg);
            continue;
        }
        if ((bool)msg.wParam != g_altWatch) {
            g_altWatch = msg.wParam != 0;
            g_altDown = g_altSettled = false;
            StopAltTimer();
        }
        syncKeys();
    }
    if (hook)
        UnhookWindowsHookEx(hook);
    if (mouseHook)
        UnhookWindowsHookEx(mouseHook);
    KillTimer(nullptr, syncTimer);
    StopAltTimer();
    return 0;
}

void WatchKeys(bool on) {
    if (g_keyThreadId)
        PostThreadMessage(g_keyThreadId, WM_KEY_WATCH, on, 0);
}

void StopKeyThread() {
    if (!g_keyThread)
        return;
    // Posting fails until the thread has created its message queue.
    while (!PostThreadMessage(g_keyThreadId, WM_QUIT, 0, 0) &&
           WaitForSingleObject(g_keyThread, 10) == WAIT_TIMEOUT) {
    }
    WaitForSingleObject(g_keyThread, INFINITE);
    CloseHandle(g_keyThread);
    g_keyThread = nullptr;
    g_keyThreadId = 0;
}

////////////////////////////////////////////////////////////////////////////////
// Clicks.

// Switches to a window, as its taskbar button does, in the state it had:
// maximized, snapped to a side or free.
//
// A minimized window is restored once, by the switch of Alt+Tab, which puts
// it back as it was. Restored twice, the second restore finds it maximized or
// snapped already and makes it a free window, at the size it had before.
void ActivateTask(HWND hwnd) {
    if (!IsWindow(hwnd))
        return;
    if (IsIconic(hwnd)) {
        AllowApps();
        SwitchToThisWindow(hwnd, TRUE);
        return;
    }
    Activate(hwnd);
}

// A command of the menu of a window in the row.
void TaskCommand(HWND hwnd, int kind) {
    if (!IsWindow(hwnd))
        return;
    switch (kind) {
        case CLICK_TASK_CLOSE:
            // What the Close of the window's own menu sends.
            PostMessage(hwnd, WM_SYSCOMMAND, SC_CLOSE, 0);
            break;
        case CLICK_TASK_MINIMIZE:
            ShowWindowAsync(hwnd, SW_MINIMIZE);
            break;
        case CLICK_TASK_MAXIMIZE:
            ShowWindowAsync(hwnd, IsZoomed(hwnd) && !IsIconic(hwnd) ? SW_RESTORE : SW_MAXIMIZE);
            break;
    }
}

// The messages of a click, as the taskbar sends them to the icon's app: as
// the icon's callback message, in the newer form (version 4, with the place of
// the pointer) or the older one.
void PostForm(const TrayIcon& icon, int kind, bool newer) {
    POINT pt;
    GetCursorPos(&pt);
    auto post = [&](UINT message) {
        BOOL ok;
        if (newer)
            ok = PostMessage(icon.owner, icon.callback, MAKEWPARAM(pt.x, pt.y),
                             MAKELPARAM(message, icon.id));
        else
            ok = PostMessage(icon.owner, icon.callback, icon.id, message);
        if (!ok)
            Wh_Log(L"A tray icon's app didn't take a click: error %u", GetLastError());
    };
    // The taskbar tells the app about the pointer over its icon first. After
    // the button's own messages it sends one more: NIN_SELECT for a click
    // (version 4) and WM_CONTEXTMENU for the menu (from version 3 on); some
    // apps act only on those.
    bool known = icon.version != VERSION_UNKNOWN;
    post(WM_MOUSEMOVE);
    switch (kind) {
        case CLICK_LEFT:
            post(WM_LBUTTONDOWN);
            post(WM_LBUTTONUP);
            if (newer)
                post(NIN_SELECT);
            break;
        case CLICK_RIGHT:
            post(WM_RBUTTONDOWN);
            post(WM_RBUTTONUP);
            if (newer || !known || icon.version >= 3)
                post(WM_CONTEXTMENU);
            break;
        case CLICK_DOUBLE:
            post(WM_LBUTTONDBLCLK);
            post(WM_LBUTTONUP);
            break;
    }
}

// A window that is a menu or a small panel, not an app's main window.
bool IsPopupLike(HWND hwnd) {
    LONG_PTR style = GetWindowLongPtr(hwnd, GWL_STYLE);
    LONG_PTR ex = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
    if ((ex & WS_EX_APPWINDOW) || (style & WS_CAPTION) == WS_CAPTION)
        return false;
    return (ex & (WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE)) != 0;
}

BOOL CALLBACK VisibleProc(HWND hwnd, LPARAM lp) {
    if (IsWindowVisible(hwnd))
        ((std::vector<HWND>*)lp)->push_back(hwnd);
    return TRUE;
}

// The windows that can be seen now, sorted, to find what shows after a click.
std::vector<HWND> VisibleWindows() {
    std::vector<HWND> all;
    EnumWindows(VisibleProc, (LPARAM)&all);
    // The popup menus of Windows, also where the list above leaves them out.
    HWND hwnd = nullptr;
    while ((hwnd = FindWindowEx(nullptr, hwnd, L"#32768", nullptr)) != nullptr)
        if (IsWindowVisible(hwnd))
            all.push_back(hwnd);
    std::sort(all.begin(), all.end());
    all.erase(std::unique(all.begin(), all.end()), all.end());
    return all;
}

DWORD StartPid() {
    DWORD pid = 0;
    if (HWND client = g_client)
        GetWindowThreadProcessId(client, &pid);
    return pid;
}

// What a window is that showed after a click on a tray icon: a menu (a popup
// menu of Windows, or a small window of that kind; apps show their menu from
// any of their processes), another window of the icon's app, or nothing to
// do with the click.
enum { SHOWN_UNRELATED, SHOWN_WINDOW, SHOWN_MENU };

int KindOfShown(HWND hwnd, DWORD ownerPid) {
    WCHAR cls[48] = L"";
    GetClassName(hwnd, cls, 48);
    if (!lstrcmpW(cls, L"#32768"))
        return SHOWN_MENU;
    if (!lstrcmpW(cls, L"tooltips_class32"))
        return SHOWN_UNRELATED;
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    // Not the Start menu's own tooltips and menus.
    if (!pid || pid == StartPid())
        return SHOWN_UNRELATED;
    if (IsPopupLike(hwnd))
        return SHOWN_MENU;
    if (pid != ownerPid)
        return SHOWN_UNRELATED;
    // Of the icon's own app also a window without a title bar that has no
    // button on the taskbar: apps build their menus in more than one way.
    LONG_PTR style = GetWindowLongPtr(hwnd, GWL_STYLE);
    LONG_PTR ex = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
    return (style & WS_CAPTION) != WS_CAPTION && !(ex & WS_EX_APPWINDOW) ? SHOWN_MENU
                                                                       : SHOWN_WINDOW;
}

enum { RESPONSE_NONE, RESPONSE_OTHER, RESPONSE_MENU };

// Waits for what an app does about a click: it shows a menu (given back), or
// a window of its own, or takes the keyboard.
int WaitResponse(const std::vector<HWND>& before, HWND foreground, DWORD ownerPid, int ms,
                 std::vector<HWND>* menus) {
    // The windows of the app that could be seen: one of them going away is
    // an answer too (a click that closes the app's panel).
    std::vector<HWND> own;
    for (HWND hwnd : before) {
        DWORD pid = 0;
        GetWindowThreadProcessId(hwnd, &pid);
        if (pid == ownerPid)
            own.push_back(hwnd);
    }
    bool other = false;
    for (int waited = 0; waited <= ms; waited += 15) {
        bool menu = false, window = false;
        for (HWND hwnd : own)
            window = window || !IsWindow(hwnd) || !IsWindowVisible(hwnd);
        for (HWND hwnd : VisibleWindows()) {
            if (std::binary_search(before.begin(), before.end(), hwnd))
                continue;
            int kind = KindOfShown(hwnd, ownerPid);
            if (kind == SHOWN_MENU) {
                menu = true;
                if (menus && std::find(menus->begin(), menus->end(), hwnd) == menus->end())
                    menus->push_back(hwnd);
            } else if (kind == SHOWN_WINDOW) {
                window = true;
            }
        }
        if (menu)
            return RESPONSE_MENU;
        HWND now = GetForegroundWindow();
        DWORD pid = 0;
        GetWindowThreadProcessId(now, &pid);
        if (!other && (window || (now != foreground && pid == ownerPid))) {
            // The app took the keyboard: its menu follows in a moment.
            other = true;
            ms = waited + 300;
        }
        Sleep(15);
    }
    return other ? RESPONSE_OTHER : RESPONSE_NONE;
}

bool FindIcon(UINT key, TrayIcon* out) {
    std::lock_guard<std::mutex> guard(g_lock);
    auto it = std::find_if(g_icons.begin(), g_icons.end(),
                           [&](const TrayIcon& icon) { return icon.key == key; });
    if (it == g_icons.end())
        return false;
    *out = *it;
    return true;
}

// Passes a click on to the icon's app, which may take the keyboard for its
// window or its menu. With wait: what the app did is waited for and told, and
// the menus it showed are given back.
//
// An app tells the taskbar in which form it wants its clicks. For an icon that
// was added before the mod started that isn't known: the newer form is tried
// first, and the older one when the app did nothing about it. What worked is
// kept for the next click. (In the wrong form an app takes the icon's number
// for the place of the pointer, and shows its menu in a corner of the screen.)
int DeliverClick(const TrayIcon& icon, int kind, bool wait, std::vector<HWND>* menus = nullptr) {
    if (!icon.callback || !IsWindow(icon.owner))
        return RESPONSE_NONE;
    DWORD pid = 0;
    GetWindowThreadProcessId(icon.owner, &pid);
    // Any process may take the keyboard for a moment: some apps show their
    // menu from another process than the one that owns the icon.
    Note(L"debugAllow", AllowApps());
    std::vector<HWND> before = VisibleWindows();
    HWND foreground = GetForegroundWindow();
    if (icon.version != VERSION_UNKNOWN) {
        PostForm(icon, kind, icon.version >= 4);
        return wait ? WaitResponse(before, foreground, pid, 600, menus) : RESPONSE_OTHER;
    }
    UINT learned = 4;
    PostForm(icon, kind, true);
    int response = WaitResponse(before, foreground, pid, 300, menus);
    if (response == RESPONSE_NONE) {
        learned = 0;
        PostForm(icon, kind, false);
        response = WaitResponse(before, foreground, pid, wait ? 600 : 300, menus);
    }
    if (response != RESPONSE_NONE) {
        std::lock_guard<std::mutex> guard(g_lock);
        for (TrayIcon& other : g_icons)
            if (other.key == icon.key && other.version == VERSION_UNKNOWN)
                other.version = learned;
    }
    return response;
}

// A click that is passed on as it is: on a window of the row, or on a tray
// icon, whose app may take the keyboard.
void Click(UINT key, int kind) {
    if (kind >= CLICK_TASK) {
        // A pinned app that isn't running: started.
        if (key & PINNED_KEY) {
            size_t index = key & ~PINNED_KEY;
            if (kind == CLICK_TASK && index < g_pinned.size()) {
                SHELLEXECUTEINFO info{};
                info.cbSize = sizeof(info);
                info.fMask = SEE_MASK_IDLIST | SEE_MASK_FLAG_NO_UI;
                info.lpIDList = g_pinned[index].item.data();
                info.nShow = SW_SHOWNORMAL;
                AllowApps();
                ShellExecuteEx(&info);
            }
            return;
        }
        HWND window = (HWND)(LONG_PTR)(LONG)key;
        if (kind == CLICK_TASK)
            ActivateTask(window);
        else
            TaskCommand(window, kind);
        return;
    }
    TrayIcon icon{};
    if (!FindIcon(key, &icon))
        return;
    if (kind != CLICK_LEFT) {
        DeliverClick(icon, kind, false);
        return;
    }
    // An app that does nothing about a click may be one that opens on a
    // double click only. A second click can't be made here, the Start menu
    // closed on the first: the double click is sent for it.
    if (DeliverClick(icon, CLICK_LEFT, true) == RESPONSE_NONE)
        DeliverClick(icon, CLICK_DOUBLE, false);
}

////////////////////////////////////////////////////////////////////////////////
// The menu that is open: of a window of the row, whose items Explorer sends
// to the Start menu part, which shows them as a menu of its own and tells
// which one was chosen; or of a tray icon, which is the app's own menu, moved
// above the Start menu (see "Above the Start menu").

enum { MENU_OF_NOTHING, MENU_OF_TASK, MENU_OF_NATIVE };
enum {
    TASK_ITEM_LINK,
    TASK_ITEM_NEW,
    TASK_ITEM_SWITCH,
    TASK_ITEM_MINIMIZE,
    TASK_ITEM_MAXIMIZE,
    TASK_ITEM_CLOSE,
};
struct TaskItem {
    int what;
    winrt::com_ptr<IShellLinkW> link;
};
struct {
    int kind;
    UINT serial;
    // A window's menu, which the Start menu part shows.
    HWND window;
    std::wstring appId, exe;
    std::vector<TaskItem> items;
    // A tray icon's menu, the app's own, above the Start menu: the app, the
    // windows that could be seen before the click, the ones that were moved
    // up since, when it began, whether one of them was seen, and for how many
    // looks in a row none was.
    DWORD pid;
    std::vector<HWND> before, raised;
    DWORD since;
    bool seen;
    int gone;
} g_menu;
UINT g_menuSerial;

// A message of the popup menu windows of Windows that closes the menu. It
// isn't documented; tools that operate menus for the user use it.
constexpr UINT MENU_CANCELMENUS = 0x01E6;

void LowerBack(HWND hwnd);

// The menu that is shown is over. With cancel, an app's menu that is still
// open is closed.
void EndMenu(bool cancel = true) {
    if (g_proxy) {
        KillTimer(g_proxy, TIMER_MENU);
        KillTimer(g_proxy, TIMER_NATIVE);
    }
    if (cancel && g_menu.kind == MENU_OF_NATIVE) {
        for (HWND hwnd : g_menu.raised) {
            if (!IsWindow(hwnd) || !IsWindowVisible(hwnd))
                continue;
            WCHAR cls[16] = L"";
            GetClassName(hwnd, cls, 16);
            if (!lstrcmpW(cls, L"#32768")) {
                PostMessage(hwnd, MENU_CANCELMENUS, 0, 0);
                continue;
            }
            // A menu the app made itself: Escape, and it is taken off the
            // screen, in case it doesn't notice.
            PostMessage(hwnd, WM_KEYDOWN, VK_ESCAPE, 0x00010001);
            PostMessage(hwnd, WM_KEYUP, VK_ESCAPE, 0xC0010001);
            ShowWindowAsync(hwnd, SW_HIDE);
        }
    }
    // What was moved above the Start menu goes back to where the windows of
    // apps are: an app keeps the window of its menu and uses it again.
    if (g_menu.kind == MENU_OF_NATIVE)
        for (HWND hwnd : g_menu.raised)
            if (IsWindow(hwnd))
                LowerBack(hwnd);
    g_menu.kind = MENU_OF_NOTHING;
    g_menu.window = nullptr;
    g_menu.items.clear();
    g_menu.appId.clear();
    g_menu.exe.clear();
    g_menu.before.clear();
    g_menu.raised.clear();
    g_menu.pid = 0;
    g_menu.seen = false;
    g_menu.gone = 0;
}

bool SendMenu(UINT key, const std::vector<WireMenuItem>& items) {
    HWND client = g_client;
    if (!client || !IsWindow(client) || items.empty())
        return false;
    std::vector<BYTE> data(sizeof(WireMenu) + items.size() * sizeof(WireMenuItem));
    WireMenu head{g_menu.serial, key, (UINT32)items.size()};
    memcpy(data.data(), &head, sizeof(head));
    memcpy(data.data() + sizeof(head), items.data(), items.size() * sizeof(WireMenuItem));
    COPYDATASTRUCT cds{};
    cds.dwData = MENU_MAGIC;
    cds.cbData = (DWORD)data.size();
    cds.lpData = data.data();
    DWORD_PTR result = 0;
    if (!SendMessageTimeout(client, WM_COPYDATA, (WPARAM)g_proxy, (LPARAM)&cds, SMTO_ABORTIFHUNG,
                            1000, &result) ||
        !result)
        return false;
    // A menu nobody answers about isn't kept forever.
    SetTimer(g_proxy, TIMER_MENU, 120000, nullptr);
    return true;
}

////////////////////////////////////////////////////////////////////////////////
// Above the Start menu. Windows keeps windows in bands, one above the other,
// and the Start menu is in a band above the one of the apps: an app's menu
// can't be seen over it. Explorer is the program that moves windows between
// bands (it moves the taskbar into the band of the Start menu when that
// opens), and the mod runs in Explorer: the menu an app shows for its tray
// icon is moved into a band above the Start menu.
//
// Windows lets a thread of Explorer do that only after the thread enabled it
// with a key Explorer has. The mod learns the key when Explorer uses it, and
// also tries on the taskbar's thread. None of this is documented; when it
// doesn't work, the Start menu is closed before an app shows its menu.

using SetWindowBand_t = BOOL(WINAPI*)(HWND hwnd, HWND insertAfter, DWORD band);
SetWindowBand_t g_setWindowBand;
using EnableIAMAccess_t = LONG_PTR(WINAPI*)(ULONG64 key, ULONG_PTR enable, ULONG_PTR, ULONG_PTR);
EnableIAMAccess_t EnableIAMAccess_Original;
std::atomic<ULONG64> g_iamKey;
bool g_bandBrokenWithKey, g_taskbarRouteBroken;
// The band of the notifications, which show over the Start menu.
constexpr DWORD BAND_ABOVE_START = 4;
constexpr LRESULT BAND_OK = 0x534D4842;

LONG_PTR WINAPI EnableIAMAccess_Hook(ULONG64 key, ULONG_PTR enable, ULONG_PTR c, ULONG_PTR d) {
    if (key && (BOOL)enable == TRUE)
        g_iamKey = key;
    return EnableIAMAccess_Original(key, enable, c, d);
}

// A third way: Explorer moves windows between bands itself at times (the
// taskbar, when the Start menu opens), on a thread that is allowed to. A
// window that couldn't be moved up when it was needed, and is still there (an
// app's own menu window, which the app keeps and shows again), is moved up
// then, and is above the Start menu the next time.
using GetWindowBand_t = BOOL(WINAPI*)(HWND hwnd, DWORD* band);
GetWindowBand_t g_getWindowBand;
SetWindowBand_t SetWindowBand_Original;
std::mutex g_wantLock;
std::vector<HWND> g_wantRaised;  // under g_wantLock

BOOL WINAPI SetWindowBand_Hook(HWND hwnd, HWND insertAfter, DWORD band) {
    BOOL result = SetWindowBand_Original(hwnd, insertAfter, band);
    // Only after a call of Explorer that worked: the mod's own calls come
    // through here too.
    if (!result)
        return result;
    std::vector<HWND> want;
    {
        std::lock_guard<std::mutex> guard(g_wantLock);
        want.swap(g_wantRaised);
    }
    for (HWND other : want)
        if (other != hwnd && IsWindow(other) && !IsHungAppWindow(other))
            SetWindowBand_Original(other, nullptr, BAND_ABOVE_START);
    return result;
}

void InitHooks() {
    if (HMODULE user32 = GetModuleHandle(L"user32.dll")) {
        g_setWindowBand = (SetWindowBand_t)GetProcAddress(user32, "SetWindowBand");
        g_getWindowBand = (GetWindowBand_t)GetProcAddress(user32, "GetWindowBand");
        if (g_setWindowBand)
            Wh_SetFunctionHook((void*)g_setWindowBand, (void*)SetWindowBand_Hook,
                               (void**)&SetWindowBand_Original);
    }
    HMODULE win32u = GetModuleHandle(L"win32u.dll");
    void* enable = win32u ? (void*)GetProcAddress(win32u, "NtUserEnableIAMAccess") : nullptr;
    if (enable)
        Wh_SetFunctionHook(enable, (void*)EnableIAMAccess_Hook,
                           (void**)&EnableIAMAccess_Original);
}

bool BandAvailable() {
    if (!g_setWindowBand)
        return false;
    return (g_iamKey && EnableIAMAccess_Original && !g_bandBrokenWithKey) || !g_taskbarRouteBroken;
}

bool RaiseAboveStart(HWND hwnd) {
    if (!g_setWindowBand)
        return false;
    // It is there already: moved up an earlier time.
    DWORD band = 0;
    if (g_getWindowBand && g_getWindowBand(hwnd, &band) && band == BAND_ABOVE_START) {
        Note(L"debugBand", 3);
        return true;
    }
    ULONG64 key = g_iamKey;
    if (key && EnableIAMAccess_Original && !g_bandBrokenWithKey) {
        // Enabled for this thread, and left so: Explorer's own threads are
        // as they were.
        EnableIAMAccess_Original(key, TRUE, 0, 0);
        if (g_setWindowBand(hwnd, nullptr, BAND_ABOVE_START)) {
            Note(L"debugBand", 1);
            return true;
        }
        Note(L"debugBandError", (int)GetLastError());
        g_bandBrokenWithKey = true;
    }
    if (!g_taskbarRouteBroken && g_taskbar && IsWindow(g_taskbar)) {
        DWORD_PTR result = 0;
        if (SendMessageTimeout(g_taskbar, g_msgBand, (WPARAM)hwnd, BAND_ABOVE_START,
                               SMTO_ABORTIFHUNG, 500, &result) &&
            (LRESULT)result == BAND_OK) {
            Note(L"debugBand", 2);
            return true;
        }
        Note(L"debugBandTaskbar", (int)result);
        g_taskbarRouteBroken = true;
    }
    Note(L"debugBand", -1);
    // For the next time, when Explorer is at it (a menu of Windows is gone
    // by then; an app's own menu window usually stays).
    WCHAR cls[16] = L"";
    GetClassName(hwnd, cls, 16);
    if (lstrcmpW(cls, L"#32768")) {
        std::lock_guard<std::mutex> guard(g_wantLock);
        if (g_wantRaised.size() < 16 &&
            std::find(g_wantRaised.begin(), g_wantRaised.end(), hwnd) == g_wantRaised.end())
            g_wantRaised.push_back(hwnd);
    }
    return false;
}

constexpr DWORD BAND_OF_APPS = 1;

void LowerBack(HWND hwnd) {
    DWORD band = 0;
    if (!g_setWindowBand || !g_getWindowBand || !g_getWindowBand(hwnd, &band) ||
        band != BAND_ABOVE_START)
        return;
    ULONG64 key = g_iamKey;
    if (key && EnableIAMAccess_Original) {
        EnableIAMAccess_Original(key, TRUE, 0, 0);
        if (g_setWindowBand(hwnd, nullptr, BAND_OF_APPS))
            return;
    }
    if (g_taskbar && IsWindow(g_taskbar)) {
        DWORD_PTR result = 0;
        SendMessageTimeout(g_taskbar, g_msgBand, (WPARAM)hwnd, BAND_OF_APPS, SMTO_ABORTIFHUNG,
                           500, &result);
    }
}

// A right click on a tray icon while the Start menu is open: the same for
// every icon. The app is told about the click and may take the keyboard, as
// with the taskbar, so its menu works as it always does: with the mouse and
// the keys, and it closes when something else is clicked. Whatever menu shows
// then (a popup menu of Windows, or a window the app made, from any of the
// app's processes) is moved above the Start menu, which stays open under it.

void Lift(HWND hwnd) {
    if (g_menu.raised.size() >= 24 ||
        std::find(g_menu.raised.begin(), g_menu.raised.end(), hwnd) != g_menu.raised.end())
        return;
    if (RaiseAboveStart(hwnd)) {
        g_menu.raised.push_back(hwnd);
        g_menu.seen = true;
    }
}

// A window showed while such a menu is open. Its submenus, and a menu that
// comes late, are moved up as well. A small window of another app only in
// the first moment, when it is likely to be the menu.
void NativeMenuShown(HWND hwnd) {
    if (GetAncestor(hwnd, GA_ROOT) != hwnd ||
        std::binary_search(g_menu.before.begin(), g_menu.before.end(), hwnd) ||
        KindOfShown(hwnd, g_menu.pid) != SHOWN_MENU)
        return;
    WCHAR cls[16] = L"";
    GetClassName(hwnd, cls, 16);
    bool menu = !lstrcmpW(cls, L"#32768");
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (g_menu.seen) {
        // After the menu itself only what belongs to it while it is open: a
        // window that what was chosen opens is none of that.
        bool open = false;
        for (HWND raised : g_menu.raised)
            open = open || (IsWindow(raised) && IsWindowVisible(raised));
        if (!open || (!menu && !IsPopupLike(hwnd)))
            return;
    }
    if (menu || pid == g_menu.pid || GetTickCount() - g_menu.since < 1500)
        Lift(hwnd);
}

HWND StartWindow() {
    DWORD startPid = StartPid();
    HWND hwnd = nullptr;
    while (startPid &&
           (hwnd = FindWindowEx(nullptr, hwnd, L"Windows.UI.Core.CoreWindow", nullptr)) != nullptr) {
        DWORD pid = 0;
        GetWindowThreadProcessId(hwnd, &pid);
        if (pid == startPid)
            return hwnd;
    }
    return nullptr;
}

// The menu is gone, or none came. A window that what was chosen opened would
// be behind the Start menu: the Start menu is closed then. Otherwise the
// Start menu gets the keyboard back, unless the user is in it already.
void FinishNative() {
    EndMenu(false);
    if (!g_startVisible)
        return;
    HWND foreground = GetForegroundWindow();
    DWORD pid = 0;
    GetWindowThreadProcessId(foreground, &pid);
    if (pid && pid == StartPid())
        return;
    if (foreground && IsTaskWindow(foreground)) {
        CloseStartMenu();
        return;
    }
    if (HWND start = StartWindow())
        Activate(start);
}

// Looked at ten times a second while the menu is open.
void NativeTick() {
    if (g_menu.kind != MENU_OF_NATIVE) {
        KillTimer(g_proxy, TIMER_NATIVE);
        return;
    }
    for (HWND hwnd : VisibleWindows())
        NativeMenuShown(hwnd);
    for (HWND hwnd : g_menu.raised)
        if (IsWindow(hwnd) && IsWindowVisible(hwnd)) {
            g_menu.gone = 0;
            return;
        }
    // Closed; or none came in the time a slow app takes.
    if (g_menu.seen ? ++g_menu.gone >= 3 : GetTickCount() - g_menu.since > 2500)
        FinishNative();
}

// False when the app did nothing about the click: the caller closes the
// Start menu and has the app told again, which always worked.
bool NativeMenu(const TrayIcon& icon) {
    EndMenu();
    g_menu.kind = MENU_OF_NATIVE;
    g_menu.serial = ++g_menuSerial;
    GetWindowThreadProcessId(icon.owner, &g_menu.pid);
    g_menu.since = GetTickCount();
    g_menu.before = VisibleWindows();
    std::vector<HWND> menus;
    int response = DeliverClick(icon, CLICK_RIGHT, true, &menus);
    for (HWND hwnd : menus)
        Lift(hwnd);
    Note(L"debugResponse", response * 100 + (int)menus.size());
    Note(L"debugTrayMenu", g_menu.seen ? 1 : response == RESPONSE_NONE ? 7 : 8);
    if (!g_menu.seen) {
        if (response == RESPONSE_NONE) {
            EndMenu(false);
            return false;
        }
        // Nothing can be moved up after all, or the app opened a window of
        // its own: whatever it showed is behind the Start menu, which is
        // closed.
        HWND foreground = GetForegroundWindow();
        if (!BandAvailable() || (foreground && IsTaskWindow(foreground))) {
            EndMenu(false);
            CloseStartMenu();
            return true;
        }
    }
    // A menu that comes later is moved up when it shows.
    SetTimer(g_proxy, TIMER_NATIVE, 100, nullptr);
    SetTimer(g_proxy, TIMER_MENU, 120000, nullptr);
    return true;
}

////////////////////////////////////////////////////////////////////////////////
// The menu of a window in the row: the tasks of the app's jump list, as the
// taskbar shows them ("New InPrivate window"), and what can be done with the
// window.

const PROPERTYKEY KEY_TITLE = {
    {0xF29F85E0, 0x4FF9, 0x1068, {0xAB, 0x91, 0x08, 0x00, 0x2B, 0x27, 0xB3, 0xD9}}, 2};
const PROPERTYKEY KEY_APP_ID = {
    {0x9F4C2855, 0x9F79, 0x4B39, {0xA8, 0xD0, 0xE1, 0xD4, 0x2D, 0xE1, 0xD5, 0xF3}}, 5};
const PROPERTYKEY KEY_IS_SEPARATOR = {
    {0x9F4C2855, 0x9F79, 0x4B39, {0xA8, 0xD0, 0xE1, 0xD4, 0x2D, 0xE1, 0xD5, 0xF3}}, 6};

// What the taskbar asks for the ID of a window's app, by which its jump list
// is kept. Not documented, and asked for by its ID, like the launcher.
const CLSID CLSID_AppResolver = {
    0x660B90C8, 0x73A9, 0x4B58, {0x8C, 0xAE, 0x35, 0x5B, 0x7F, 0x55, 0x34, 0x1B}};
const IID IID_AppResolver = {
    0xDE25675A, 0x72DE, 0x44B4, {0x93, 0x73, 0x05, 0x17, 0x04, 0x50, 0xC1, 0x40}};
struct AppResolver : IUnknown {
    virtual HRESULT STDMETHODCALLTYPE GetAppIDForShortcut(IShellItem* item, LPWSTR* id) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetAppIDForShortcutObject(IShellLinkW* link,
                                                                IShellItem* item,
                                                                LPWSTR* id) = 0;
    virtual HRESULT STDMETHODCALLTYPE GetAppIDForWindow(HWND hwnd, LPWSTR* id,
                                                        BOOL* pinningPrevented,
                                                        BOOL* explicitId,
                                                        BOOL* embeddedShortcutValid) = 0;
};

// The ID of the app a pinned item is for. For an app from the Store the item
// is the app itself, and names it.
std::wstring AppIdOfItem(PCIDLIST_ABSOLUTE item) {
    std::wstring found;
    winrt::com_ptr<AppResolver> resolver;
    winrt::com_ptr<IShellItem> shellItem;
    if (SUCCEEDED(CoCreateInstance(CLSID_AppResolver, nullptr, CLSCTX_INPROC_SERVER,
                                   IID_AppResolver, resolver.put_void())) &&
        resolver &&
        SUCCEEDED(SHCreateItemFromIDList(item, __uuidof(IShellItem), shellItem.put_void()))) {
        LPWSTR id = nullptr;
        if (SUCCEEDED(resolver->GetAppIDForShortcut(shellItem.get(), &id)) && id) {
            found = id;
            CoTaskMemFree(id);
        }
    }
    if (found.empty()) {
        PWSTR name = nullptr;
        if (SUCCEEDED(SHGetNameFromIDList(item, SIGDN_PARENTRELATIVEPARSING, &name)) && name) {
            found = name;
            CoTaskMemFree(name);
        }
    }
    return found;
}

std::wstring ExeOf(HWND hwnd) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    WCHAR path[MAX_PATH] = L"";
    if (HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid)) {
        DWORD len = MAX_PATH;
        if (!QueryFullProcessImageName(process, 0, path, &len))
            path[0] = 0;
        CloseHandle(process);
    }
    return path;
}

std::wstring AppIdOf(HWND hwnd, const std::wstring& exe) {
    winrt::com_ptr<AppResolver> resolver;
    if (SUCCEEDED(CoCreateInstance(CLSID_AppResolver, nullptr, CLSCTX_INPROC_SERVER,
                                   IID_AppResolver, resolver.put_void())) &&
        resolver) {
        LPWSTR id = nullptr;
        BOOL a = FALSE, b = FALSE, c = FALSE;
        if (SUCCEEDED(resolver->GetAppIDForWindow(hwnd, &id, &a, &b, &c)) && id) {
            std::wstring found = id;
            CoTaskMemFree(id);
            if (!found.empty())
                return found;
        }
    }
    // Without it: the ID the window names itself, the one of a packaged app,
    // or the one Windows makes from the program's path.
    winrt::com_ptr<IPropertyStore> store;
    if (SUCCEEDED(SHGetPropertyStoreForWindow(hwnd, __uuidof(IPropertyStore), store.put_void())) &&
        store) {
        PROPVARIANT value;
        PropVariantInit(&value);
        std::wstring found;
        if (SUCCEEDED(store->GetValue(KEY_APP_ID, &value)) && value.vt == VT_LPWSTR &&
            value.pwszVal)
            found = value.pwszVal;
        PropVariantClear(&value);
        if (!found.empty())
            return found;
    }
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid)) {
        WCHAR id[256] = L"";
        UINT32 len = 256;
        LONG result = GetApplicationUserModelId(process, &len, id);
        CloseHandle(process);
        if (result == ERROR_SUCCESS && id[0])
            return id;
    }
    static const GUID folders[] = {
        {0x6D809377, 0x6AF0, 0x444B, {0x89, 0x57, 0xA3, 0x77, 0x3F, 0x02, 0x20, 0x0E}},  // Program Files
        {0x7C5A40EF, 0xA0FB, 0x4BFC, {0x87, 0x4A, 0xC0, 0xF2, 0xE0, 0xB9, 0xFA, 0x8E}},  // (x86)
        {0x1AC14E77, 0x02E7, 0x4E5D, {0xB7, 0x44, 0x2E, 0xB1, 0xAE, 0x51, 0x98, 0xB7}},  // System32
        {0xF38BF404, 0x1D43, 0x42F2, {0x93, 0x05, 0x67, 0xDE, 0x0B, 0x28, 0xFC, 0x23}},  // Windows
    };
    for (const GUID& folder : folders) {
        PWSTR path = nullptr;
        if (FAILED(SHGetKnownFolderPath(folder, 0, nullptr, &path)) || !path)
            continue;
        size_t len = wcslen(path);
        bool inside = len && exe.size() > len + 1 && !_wcsnicmp(exe.c_str(), path, len) &&
                      exe[len] == L'\\';
        CoTaskMemFree(path);
        if (!inside)
            continue;
        WCHAR guid[48] = L"";
        StringFromGUID2(folder, guid, 48);
        return guid + exe.substr(len);
    }
    return exe;
}

// The jump list of an app is kept in a file named by a checksum of its ID
// (CRC-64 of the ID in capitals).
UINT64 AppIdHash(std::wstring id) {
    static UINT64 table[256];
    if (!table[1])
        for (UINT64 i = 0; i < 256; i++) {
            UINT64 c = i;
            for (int bit = 0; bit < 8; bit++)
                c = (c & 1) ? (c >> 1) ^ 0x92C64265D32139A4ull : c >> 1;
            table[i] = c;
        }
    CharUpperBuffW(id.data(), (DWORD)id.size());
    UINT64 crc = ~0ull;
    for (WCHAR ch : id)
        for (BYTE b : {(BYTE)(ch & 0xFF), (BYTE)(ch >> 8)})
            crc = table[(crc ^ b) & 0xFF] ^ (crc >> 8);
    return crc;
}

// The title of a jump list entry; empty for a separator.
std::wstring LinkTitle(IShellLinkW* link, bool* separator) {
    WCHAR text[260] = L"";
    *separator = false;
    winrt::com_ptr<IPropertyStore> store;
    if (SUCCEEDED(link->QueryInterface(__uuidof(IPropertyStore), store.put_void())) && store) {
        PROPVARIANT value;
        PropVariantInit(&value);
        if (SUCCEEDED(store->GetValue(KEY_IS_SEPARATOR, &value)) && value.vt == VT_BOOL &&
            value.boolVal)
            *separator = true;
        PropVariantClear(&value);
        if (SUCCEEDED(store->GetValue(KEY_TITLE, &value)) && value.vt == VT_LPWSTR &&
            value.pwszVal)
            lstrcpynW(text, value.pwszVal, 260);
        PropVariantClear(&value);
    }
    if (!text[0])
        link->GetDescription(text, 260);
    // "@program.dll,-123": a text of the program, in the language of Windows.
    if (text[0] == L'@') {
        WCHAR loaded[260] = L"";
        if (SUCCEEDED(SHLoadIndirectString(text, loaded, 260, nullptr)) && loaded[0])
            lstrcpynW(text, loaded, 260);
    }
    if (!text[0]) {
        WCHAR path[MAX_PATH] = L"";
        if (SUCCEEDED(link->GetPath(path, MAX_PATH, nullptr, SLGP_RAWPATH)) && path[0])
            lstrcpynW(text, PathFindFileNameW(path), 260);
    }
    return text;
}

// Reads the tasks and the app's own groups from its jump list file. The
// recent and frequent files, which Windows keeps elsewhere, aren't read.
template <typename Add>
void ReadJumpList(const std::wstring& appId, Add add) {
    WCHAR folder[MAX_PATH] = L"", file[MAX_PATH + 96] = L"";
    if (!GetEnvironmentVariable(L"APPDATA", folder, MAX_PATH))
        return;
    swprintf_s(file,
               L"%s\\Microsoft\\Windows\\Recent\\CustomDestinations\\%llx.customDestinations-ms",
               folder, AppIdHash(appId));
    winrt::com_ptr<IStream> stream;
    if (FAILED(SHCreateStreamOnFileEx(file, STGM_READ | STGM_SHARE_DENY_NONE, 0, FALSE, nullptr,
                                      stream.put())) ||
        !stream)
        return;
    auto read = [&](void* to, ULONG size) {
        ULONG got = 0;
        return stream->Read(to, size, &got) == S_OK && got == size;
    };
    UINT32 version = 0, groups = 0, reserved = 0;
    if (!read(&version, 4) || !read(&groups, 4) || !read(&reserved, 4) || version != 2 ||
        groups > 20)
        return;
    int added = 0;
    for (UINT32 g = 0; g < groups && added < 30; g++) {
        UINT32 type = 0, count = 0;
        std::wstring title;
        if (!read(&type, 4))
            return;
        if (type == 0) {
            // A group of the app, with a name.
            UINT16 chars = 0;
            if (!read(&chars, 2) || chars > 200)
                return;
            title.resize(chars);
            if ((chars && !read(title.data(), chars * 2)) || !read(&count, 4))
                return;
        } else if (type == 1) {
            // "Recent" or "Frequent": only named here.
            UINT32 which = 0;
            if (!read(&which, 4))
                return;
        } else if (type == 2) {
            if (!read(&count, 4))
                return;
        } else {
            return;
        }
        if (count > 60)
            return;
        bool titled = title.empty();
        for (UINT32 i = 0; i < count; i++) {
            // Each entry is a stored shortcut.
            winrt::com_ptr<IShellLinkW> link;
            HRESULT hr = OleLoadFromStream(stream.get(), __uuidof(IShellLinkW), link.put_void());
            if (hr == E_NOINTERFACE)
                continue;  // another kind of entry, which was read past
            if (FAILED(hr) || !link)
                return;
            bool separator = false;
            std::wstring text = LinkTitle(link.get(), &separator);
            if (separator) {
                add(-1, L"", MENU_SEPARATOR, nullptr);
                continue;
            }
            if (text.empty() || added >= 30)
                continue;
            if (!titled) {
                titled = true;
                add(-1, title.c_str(), MENU_HEADER | MENU_DISABLED, nullptr);
            }
            add(TASK_ITEM_LINK, text.c_str(), 0, link);
            added++;
        }
        UINT32 footer = 0;
        if (!read(&footer, 4) || footer != 0xBABFFBAB)
            return;
    }
}

void RunLink(IShellLinkW* link) {
    WCHAR raw[MAX_PATH] = L"", path[MAX_PATH] = L"", args[2048] = L"", dir[MAX_PATH] = L"";
    link->GetPath(raw, MAX_PATH, nullptr, SLGP_RAWPATH);
    link->GetArguments(args, 2048);
    link->GetWorkingDirectory(dir, MAX_PATH);
    ExpandEnvironmentStrings(raw, path, MAX_PATH);
    SHELLEXECUTEINFO info{};
    info.cbSize = sizeof(info);
    info.nShow = SW_SHOWNORMAL;
    PIDLIST_ABSOLUTE pidl = nullptr;
    if (path[0]) {
        info.lpFile = path;
        info.lpParameters = args;
        info.lpDirectory = dir[0] ? dir : nullptr;
    } else if (SUCCEEDED(link->GetIDList(&pidl)) && pidl) {
        info.fMask = SEE_MASK_IDLIST;
        info.lpIDList = pidl;
    } else {
        return;
    }
    AllowApps();
    ShellExecuteEx(&info);
    if (pidl)
        CoTaskMemFree(pidl);
}

// Another window of the app: as the app is started from the Start menu, or
// its program when it isn't listed there.
void RunApp(const std::wstring& appId, const std::wstring& exe) {
    AllowApps();
    if (!appId.empty()) {
        std::wstring item = L"shell:AppsFolder\\" + appId;
        SHELLEXECUTEINFO info{};
        info.cbSize = sizeof(info);
        info.fMask = SEE_MASK_FLAG_NO_UI;
        info.lpFile = item.c_str();
        info.nShow = SW_SHOWNORMAL;
        if (ShellExecuteEx(&info))
            return;
    }
    if (!exe.empty())
        ShellExecute(nullptr, L"open", exe.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
}

void TaskMenu(HWND hwnd) {
    if (!IsWindow(hwnd))
        return;
    EndMenu();
    std::vector<WireMenuItem> wire;
    auto add = [&](int what, const WCHAR* text, UINT32 flags, winrt::com_ptr<IShellLinkW> link) {
        // No separator first, and no two in a row.
        if ((flags & MENU_SEPARATOR) && (wire.empty() || (wire.back().flags & MENU_SEPARATOR)))
            return;
        WireMenuItem item{};
        item.parent = -1;
        item.flags = flags;
        lstrcpynW(item.text, text, 96);
        wire.push_back(item);
        g_menu.items.push_back({what, link});
    };
    g_menu.exe = ExeOf(hwnd);
    g_menu.appId = AppIdOf(hwnd, g_menu.exe);
    if (!g_menu.appId.empty())
        ReadJumpList(g_menu.appId, add);
    add(-1, L"", MENU_SEPARATOR, nullptr);
    // A window of a packaged app belongs to a program that only shows it.
    bool frame = g_menu.exe.size() >= 24 &&
                 !lstrcmpiW(PathFindFileNameW(g_menu.exe.c_str()), L"ApplicationFrameHost.exe");
    if (frame)
        g_menu.exe.clear();
    // Not when the app's own tasks have it already.
    bool hasNew = false;
    for (const WireMenuItem& item : wire)
        hasNew = hasNew || !lstrcmpiW(item.text, L"New window");
    if (!hasNew && (!g_menu.appId.empty() || !g_menu.exe.empty()))
        add(TASK_ITEM_NEW, L"New window", 0, nullptr);
    add(TASK_ITEM_SWITCH, L"Switch to", 0, nullptr);
    add(TASK_ITEM_MINIMIZE, L"Minimize", IsIconic(hwnd) ? MENU_DISABLED : 0, nullptr);
    add(TASK_ITEM_MAXIMIZE, IsZoomed(hwnd) && !IsIconic(hwnd) ? L"Restore" : L"Maximize", 0,
        nullptr);
    add(TASK_ITEM_CLOSE, L"Close window", 0, nullptr);
    g_menu.kind = MENU_OF_TASK;
    g_menu.serial = ++g_menuSerial;
    g_menu.window = hwnd;
    if (!SendMenu((UINT)(ULONG_PTR)hwnd, wire))
        EndMenu();
}

void OnClick(UINT key, int kind);

void ChooseTaskItem(int index) {
    if (index < 0 || index >= (int)g_menu.items.size()) {
        EndMenu();
        return;
    }
    TaskItem item = g_menu.items[index];
    HWND hwnd = g_menu.window;
    std::wstring appId = g_menu.appId, exe = g_menu.exe;
    EndMenu();
    UINT key = (UINT)(ULONG_PTR)hwnd;
    switch (item.what) {
        case TASK_ITEM_LINK:
            if (item.link) {
                CloseStartMenu();
                RunLink(item.link.get());
            }
            break;
        case TASK_ITEM_NEW:
            CloseStartMenu();
            RunApp(appId, exe);
            break;
        case TASK_ITEM_SWITCH:
            OnClick(key, CLICK_TASK);
            break;
        case TASK_ITEM_MINIMIZE:
            TaskCommand(hwnd, CLICK_TASK_MINIMIZE);
            break;
        case TASK_ITEM_MAXIMIZE:
            TaskCommand(hwnd, CLICK_TASK_MAXIMIZE);
            break;
        case TASK_ITEM_CLOSE:
            TaskCommand(hwnd, CLICK_TASK_CLOSE);
            break;
    }
}

// The Start menu part tells what was chosen in a menu, or that it was closed.
void OnMenuChoice(UINT serial, int index) {
    if (g_menu.kind != MENU_OF_TASK || serial != g_menu.serial)
        return;
    if (index < 0)
        EndMenu();
    else
        ChooseTaskItem(index);
}

////////////////////////////////////////////////////////////////////////////////
// Clicks from the Start menu part.

// A click that waits until the Start menu is closed.
struct {
    bool waiting;
    UINT key;
    int kind;
} g_pendingClick;

void FlushClick() {
    KillTimer(g_proxy, TIMER_CLICK);
    if (!g_pendingClick.waiting)
        return;
    g_pendingClick.waiting = false;
    Click(g_pendingClick.key, g_pendingClick.kind);
}

void OnClick(UINT key, int kind) {
    if (kind == CLICK_TASK_MENU) {
        if (!(key & PINNED_KEY))
            TaskMenu((HWND)(LONG_PTR)(LONG)key);
        return;
    }
    if (kind > CLICK_TASK) {
        Click(key, kind);
        return;
    }
    if (!g_startVisible) {
        Click(key, kind);
        return;
    }
    if (kind == CLICK_RIGHT) {
        // The app's menu, over the open Start menu. Where Windows doesn't
        // let a menu be moved there, the Start menu is closed first, for
        // every icon alike.
        TrayIcon icon{};
        if (!FindIcon(key, &icon))
            return;
        if (BandAvailable() && NativeMenu(icon))
            return;
    }
    // A click, a switch to a window, or a menu that can't be moved above the
    // Start menu: the Start menu is closed first, and the click is passed on
    // when the Start menu part says that it is closed. Only then an app gets
    // the keyboard for what it shows, and only a panel that has the keyboard
    // closes when something else is clicked; while the Start menu has it, a
    // panel would open without, and stay open. A menu would be behind the
    // Start menu.
    g_pendingClick = {true, key, kind};
    CloseStartMenu();
    SetTimer(g_proxy, TIMER_CLICK, 700, nullptr);
}

////////////////////////////////////////////////////////////////////////////////
// What the quick controls show and set. Read once a second while the Start
// menu is open, and sent when something changed.

namespace radios = winrt::Windows::Devices::Radios;

bool g_stateSent;
WireState g_sentState;
winrt::com_ptr<IWbemServices> g_wmi;

struct Bstr {
    BSTR b;
    explicit Bstr(const WCHAR* text) : b(SysAllocString(text)) {}
    ~Bstr() { SysFreeString(b); }
    Bstr(const Bstr&) = delete;
    Bstr& operator=(const Bstr&) = delete;
    operator BSTR() const { return b; }
};

// The volume of the device that plays the sound now.
winrt::com_ptr<IAudioEndpointVolume> AudioEndpoint() {
    winrt::com_ptr<IMMDeviceEnumerator> devices;
    winrt::com_ptr<IMMDevice> device;
    winrt::com_ptr<IAudioEndpointVolume> volume;
    if (FAILED(CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_ALL,
                                __uuidof(IMMDeviceEnumerator), devices.put_void())) ||
        FAILED(devices->GetDefaultAudioEndpoint(eRender, eConsole, device.put())) ||
        FAILED(device->Activate(__uuidof(IAudioEndpointVolume), CLSCTX_ALL, nullptr,
                                volume.put_void())))
        return nullptr;
    return volume;
}

// The screen brightness is read and set through WMI, as Windows does it for
// screens that support it (a laptop's own screen).
IWbemServices* Wmi() {
    if (g_wmi)
        return g_wmi.get();
    winrt::com_ptr<IWbemLocator> locator;
    if (FAILED(CoCreateInstance(CLSID_WbemLocator, nullptr, CLSCTX_INPROC_SERVER,
                                IID_IWbemLocator, locator.put_void())) ||
        FAILED(locator->ConnectServer(Bstr(L"ROOT\\WMI"), nullptr, nullptr, nullptr, 0, nullptr,
                                      nullptr, g_wmi.put())))
        return nullptr;
    CoSetProxyBlanket(g_wmi.get(), RPC_C_AUTHN_WINNT, RPC_C_AUTHZ_NONE, nullptr,
                      RPC_C_AUTHN_LEVEL_CALL, RPC_C_IMP_LEVEL_IMPERSONATE, nullptr, EOAC_NONE);
    return g_wmi.get();
}

winrt::com_ptr<IWbemClassObject> WmiFirst(const WCHAR* query) {
    winrt::com_ptr<IWbemClassObject> object;
    IWbemServices* wmi = Wmi();
    if (!wmi)
        return nullptr;
    winrt::com_ptr<IEnumWbemClassObject> found;
    if (FAILED(wmi->ExecQuery(Bstr(L"WQL"), Bstr(query),
                              WBEM_FLAG_FORWARD_ONLY | WBEM_FLAG_RETURN_IMMEDIATELY, nullptr,
                              found.put()))) {
        g_wmi = nullptr;  // connected again next time
        return nullptr;
    }
    ULONG count = 0;
    if (found->Next(1000, 1, object.put(), &count) != S_OK || !count)
        return nullptr;
    return object;
}

int GetBrightness() {
    auto object = WmiFirst(L"SELECT CurrentBrightness FROM WmiMonitorBrightness");
    if (!object)
        return -1;
    VARIANT value;
    VariantInit(&value);
    int result = -1;
    if (SUCCEEDED(object->Get(L"CurrentBrightness", 0, &value, nullptr, nullptr))) {
        if (value.vt == VT_UI1)
            result = value.bVal;
        else if (value.vt == VT_I4)
            result = value.lVal;
    }
    VariantClear(&value);
    return result;
}

void SetBrightness(int percent) {
    auto object = WmiFirst(L"SELECT * FROM WmiMonitorBrightnessMethods");
    IWbemServices* wmi = Wmi();
    if (!object || !wmi)
        return;
    VARIANT path;
    VariantInit(&path);
    winrt::com_ptr<IWbemClassObject> cls, inClass, in;
    if (SUCCEEDED(object->Get(L"__PATH", 0, &path, nullptr, nullptr)) && path.vt == VT_BSTR &&
        SUCCEEDED(wmi->GetObject(Bstr(L"WmiMonitorBrightnessMethods"), 0, nullptr, cls.put(),
                                 nullptr)) &&
        SUCCEEDED(cls->GetMethod(L"WmiSetBrightness", 0, inClass.put(), nullptr)) && inClass &&
        SUCCEEDED(inClass->SpawnInstance(0, in.put()))) {
        VARIANT timeout, level;
        VariantInit(&timeout);
        VariantInit(&level);
        timeout.vt = VT_I4;
        timeout.lVal = 0;
        level.vt = VT_UI1;
        level.bVal = (BYTE)(percent < 0 ? 0 : percent > 100 ? 100 : percent);
        in->Put(L"Timeout", 0, &timeout, 0);
        in->Put(L"Brightness", 0, &level, 0);
        wmi->ExecMethod(path.bstrVal, Bstr(L"WmiSetBrightness"), 0, nullptr, in.get(), nullptr,
                        nullptr);
    }
    VariantClear(&path);
}

// Airplane mode: all radios off. Switching it off turns the radios that were
// on back on (kept in the mod's storage, as a set of bits by kind).
void ToggleAirplane() {
    try {
        auto all = radios::Radio::GetRadiosAsync().get();
        int on = 0;
        for (auto radio : all)
            if (radio.State() == radios::RadioState::On)
                on |= 1 << ((int)radio.Kind() & 7);
        if (on) {
            Wh_SetIntValue(L"radiosBeforeAirplane", on);
            for (auto radio : all)
                if (radio.State() == radios::RadioState::On)
                    radio.SetStateAsync(radios::RadioState::Off).get();
        } else {
            int before = Wh_GetIntValue(L"radiosBeforeAirplane", -1);
            for (auto radio : all)
                if (before & (1 << ((int)radio.Kind() & 7)))
                    radio.SetStateAsync(radios::RadioState::On).get();
        }
    } catch (...) {
        Wh_Log(L"Airplane mode wasn't switched");
    }
}

// The mobile hotspot: sharing of the internet connection in use.
int Hotspot(bool toggle) {
    namespace net = winrt::Windows::Networking;
    try {
        auto profile = net::Connectivity::NetworkInformation::GetInternetConnectionProfile();
        if (!profile)
            return -1;
        auto manager =
            net::NetworkOperators::NetworkOperatorTetheringManager::CreateFromConnectionProfile(
                profile);
        if (!manager)
            return -1;
        bool on = manager.TetheringOperationalState() ==
                  net::NetworkOperators::TetheringOperationalState::On;
        if (toggle) {
            if (on)
                manager.StopTetheringAsync().get();
            else
                manager.StartTetheringAsync().get();
            on = manager.TetheringOperationalState() ==
                 net::NetworkOperators::TetheringOperationalState::On;
        }
        return on;
    } catch (...) {
        return -1;
    }
}

// Night light. Windows keeps its state as a block of bytes in the registry and
// follows changes to it: byte 18 is 0x15 when it is on (followed, at 23, by
// the two bytes 0x10 0x00) and 0x13 when it is off, and bytes 10 to 14 are a
// time that has to move forward with every change. A block that doesn't look
// like that is left alone (-1).
const WCHAR NIGHT_LIGHT_KEY[] =
    L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudStore\\Store\\DefaultAccount\\Current\\"
    L"default$windows.data.bluelightreduction.bluelightreductionstate\\"
    L"windows.data.bluelightreduction.bluelightreductionstate";

int NightLight(bool toggle) {
    HKEY key;
    if (RegOpenKeyEx(HKEY_CURRENT_USER, NIGHT_LIGHT_KEY, 0, KEY_QUERY_VALUE | KEY_SET_VALUE,
                     &key) != ERROR_SUCCESS)
        return -1;
    BYTE data[256];
    DWORD size = sizeof(data) - 2, type = 0;
    int result = -1;
    if (RegQueryValueEx(key, L"Data", nullptr, &type, data, &size) == ERROR_SUCCESS &&
        type == REG_BINARY && size >= 26) {
        bool on = data[18] == 0x15 && data[23] == 0x10 && data[24] == 0x00;
        bool off = data[18] == 0x13;
        if (on || off) {
            result = on;
            if (toggle) {
                if (on) {
                    data[18] = 0x13;
                    memmove(data + 23, data + 25, size - 25);
                    size -= 2;
                } else {
                    data[18] = 0x15;
                    memmove(data + 25, data + 23, size - 23);
                    data[23] = 0x10;
                    data[24] = 0x00;
                    size += 2;
                }
                for (int i = 10; i < 15; i++)
                    if (data[i] != 0xFF) {
                        data[i]++;
                        break;
                    }
                if (RegSetValueEx(key, L"Data", 0, REG_BINARY, data, size) == ERROR_SUCCESS)
                    result = !on;
            }
        }
    }
    RegCloseKey(key);
    return result;
}

// An earlier version of the mod changed the energy saver's "turn on at" level
// of the power plan and kept the level it had: put back, once.
void RestoreEnergySaverLevels() {
    const GUID group = {0xDE830923, 0xA562, 0x41AF, {0xA0, 0x86, 0xE3, 0xA2, 0xC6, 0xBA, 0xD2, 0xDA}};
    const GUID level = {0xE69653CA, 0xCF7F, 0x4F05, {0xAA, 0x73, 0xCB, 0x83, 0x3F, 0xA9, 0x0A, 0xD4}};
    int kept = Wh_GetIntValue(L"energySaverLevels", 0);
    if (!kept)
        return;
    Wh_SetIntValue(L"energySaverLevels", 0);
    GUID* scheme = nullptr;
    if (PowerGetActiveScheme(nullptr, &scheme) != ERROR_SUCCESS || !scheme)
        return;
    DWORD ac = (DWORD)((kept - 1) >> 8) & 0xFF, dc = (DWORD)(kept - 1) & 0xFF;
    if (ac <= 100 && dc <= 100) {
        PowerWriteACValueIndex(nullptr, scheme, &group, &level, ac);
        PowerWriteDCValueIndex(nullptr, scheme, &group, &level, dc);
        PowerSetActiveScheme(nullptr, scheme);
    }
    LocalFree(scheme);
}

// VPN: whether connections of Windows are in use, and their names. Disconnects
// them all when asked.
int VpnConnected(WCHAR* names, int len, bool hangUp) {
    if (names)
        names[0] = 0;
    RASCONN connections[8]{};
    connections[0].dwSize = sizeof(RASCONN);
    DWORD size = sizeof(connections), count = 0;
    if (RasEnumConnections(connections, &size, &count) != ERROR_SUCCESS)
        return 0;
    for (DWORD i = 0; i < count && i < 8; i++) {
        if (names) {
            int used = (int)wcslen(names);
            _snwprintf_s(names + used, len - used, _TRUNCATE, used ? L", %s" : L"%s",
                         connections[i].szEntryName);
        }
        if (hangUp)
            RasHangUp(connections[i].hrasconn);
    }
    return count > 0;
}

// Energy saver: Windows tells whether it is on with power setting messages
// (see ProxyProc): the battery saver of older versions, and the energy saver
// that can also be on while the PC is plugged in.
const GUID POWER_SAVING_STATUS = {0xE00958C0, 0xC213, 0x4ACE, {0xAC, 0x77, 0xFE, 0xCC, 0xED, 0x2E, 0xEE, 0xA5}};
const GUID ENERGY_SAVER_STATUS = {0x550E8400, 0xE29B, 0x41D4, {0xA7, 0x16, 0x44, 0x66, 0x55, 0x44, 0x00, 0x00}};
DWORD g_powerSaving, g_energySaver;

// Nearby sharing: off, my devices only, or everyone nearby.
int NearbySharing() {
    DWORD value = 0, size = sizeof(value);
    RegGetValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\CDP",
                L"NearShareChannelUserAuthzPolicy", RRF_RT_REG_DWORD, nullptr, &value, &size);
    return value != 0;
}

// Wi-Fi and Bluetooth: whether the radio is on (-1: there is none), switched
// over first when asked. airplane: whether all radios are off.
void Radios(int* wifi, int* bluetooth, int* airplane, int toggle) {
    *wifi = *bluetooth = *airplane = -1;
    try {
        auto all = radios::Radio::GetRadiosAsync().get();
        if (all.Size())
            *airplane = 1;
        for (auto radio : all) {
            if (radio.State() == radios::RadioState::On)
                *airplane = 0;
        }
        for (auto radio : all) {
            auto kind = radio.Kind();
            int* out = kind == radios::RadioKind::WiFi        ? wifi
                       : kind == radios::RadioKind::Bluetooth ? bluetooth
                                                              : nullptr;
            if (!out || *out >= 0)
                continue;
            bool on = radio.State() == radios::RadioState::On;
            bool asked = (toggle == ACTION_TOGGLE_WIFI && out == wifi) ||
                         (toggle == ACTION_TOGGLE_BLUETOOTH && out == bluetooth);
            if (asked &&
                radio.SetStateAsync(on ? radios::RadioState::Off : radios::RadioState::On).get() ==
                    radios::RadioAccessStatus::Allowed)
                on = !on;
            *out = on;
            if (on)
                *airplane = 0;
        }
    } catch (winrt::hresult_error const& e) {
        Wh_Log(L"The radios weren't read: %08X", (unsigned)e.code());
    } catch (...) {
    }
}

// The name of the Wi-Fi network in use. Empty when there is none, or when
// Windows doesn't tell it (recent versions want the location permission).
void GetSsid(WCHAR* out, int len) {
    out[0] = 0;
    HANDLE client = nullptr;
    DWORD version = 0;
    if (WlanOpenHandle(2, nullptr, &version, &client) != ERROR_SUCCESS)
        return;
    PWLAN_INTERFACE_INFO_LIST list = nullptr;
    if (WlanEnumInterfaces(client, nullptr, &list) == ERROR_SUCCESS && list) {
        for (DWORD i = 0; i < list->dwNumberOfItems && !out[0]; i++) {
            if (list->InterfaceInfo[i].isState != wlan_interface_state_connected)
                continue;
            DWORD size = 0;
            PWLAN_CONNECTION_ATTRIBUTES attributes = nullptr;
            if (WlanQueryInterface(client, &list->InterfaceInfo[i].InterfaceGuid,
                                   wlan_intf_opcode_current_connection, nullptr, &size,
                                   (PVOID*)&attributes, nullptr) == ERROR_SUCCESS &&
                attributes) {
                lstrcpynW(out, attributes->strProfileName, len);
                WlanFreeMemory(attributes);
            }
        }
        WlanFreeMemory(list);
    }
    WlanCloseHandle(client, nullptr);
}

// Reads the state and sends it to the Start menu part when it changed.
namespace wdb = winrt::Windows::Devices::Bluetooth;
namespace wde = winrt::Windows::Devices::Enumeration;

// The battery levels of Bluetooth devices, as Settings shows them: a property
// of the device's node, which has the device's address in its ID. For each
// node with one: its ID (in capitals) and the level in percent.
std::vector<std::pair<std::wstring, int>> BluetoothBatteries() {
    static const DEVPROPKEY batteryKey = {
        {0x104EA319, 0x6EE2, 0x4701, {0xBD, 0x47, 0x8D, 0xDB, 0xF4, 0x25, 0xBB, 0xE5}}, 2};
    std::vector<std::pair<std::wstring, int>> found;
    for (const WCHAR* filter : {L"BTHENUM", L"BTHLE"}) {
        ULONG size = 0;
        if (CM_Get_Device_ID_List_Size(&size, filter,
                                       CM_GETIDLIST_FILTER_ENUMERATOR |
                                           CM_GETIDLIST_FILTER_PRESENT) != CR_SUCCESS ||
            !size)
            continue;
        std::vector<WCHAR> ids(size);
        if (CM_Get_Device_ID_List(filter, ids.data(), size,
                                  CM_GETIDLIST_FILTER_ENUMERATOR | CM_GETIDLIST_FILTER_PRESENT) !=
            CR_SUCCESS)
            continue;
        for (WCHAR* id = ids.data(); *id; id += lstrlenW(id) + 1) {
            DEVINST node;
            DEVPROPTYPE type;
            BYTE level = 0;
            ULONG len = sizeof(level);
            if (CM_Locate_DevNode(&node, id, CM_LOCATE_DEVNODE_NORMAL) == CR_SUCCESS &&
                CM_Get_DevNode_Property(node, &batteryKey, &type, &level, &len, 0) ==
                    CR_SUCCESS &&
                type == DEVPROP_TYPE_BYTE && level <= 100) {
                std::wstring upper = id;
                CharUpperBuff(upper.data(), (DWORD)upper.size());
                found.emplace_back(upper, level);
            }
        }
    }
    return found;
}

// The devices that are connected over Bluetooth: for each a character of the
// icon font for the kind of device, all of those first, then the names, each
// with its battery level where the device reports one. Looking them up takes a
// moment, so it is done every few seconds only.
void BluetoothDevices(WCHAR* out, int len, bool now) {
    static std::wstring known;
    static DWORD since;
    DWORD tick = GetTickCount();
    if (!now && since && tick - since < 5000) {
        lstrcpynW(out, known.c_str(), len);
        return;
    }
    since = tick ? tick : 1;
    // Each device's picture, with its battery level where it reports one.
    std::vector<std::wstring> names, pictures;
    auto batteries = BluetoothBatteries();
    auto add = [&](winrt::hstring const& name, WCHAR glyph, uint64_t address) {
        std::wstring n(name);
        if (n.empty() || std::find(names.begin(), names.end(), n) != names.end())
            return;
        names.push_back(n);
        std::wstring picture(1, glyph);
        WCHAR hex[16];
        swprintf_s(hex, L"%012llX", (unsigned long long)address);
        for (const auto& [id, level] : batteries) {
            if (address && id.find(hex) != std::wstring::npos) {
                picture = L"(" + picture + L"\u2009" + std::to_wstring(level) + L"%)";
                break;
            }
        }
        pictures.push_back(picture);
    };
    constexpr WCHAR PLAIN = 0xE702, AUDIO = 0xE7F6, KEYBOARD = 0xE765, MOUSE = 0xE962;
    constexpr WCHAR PHONE = 0xE8EA, COMPUTER = 0xE7F8, GAME = 0xE7FC;
    try {
        auto connected = wdb::BluetoothConnectionStatus::Connected;
        for (auto const& info : wde::DeviceInformation::FindAllAsync(
                     wdb::BluetoothDevice::GetDeviceSelectorFromConnectionStatus(connected))
                 .get()) {
            WCHAR glyph = PLAIN;
            uint64_t address = 0;
            try {
                if (auto device = wdb::BluetoothDevice::FromIdAsync(info.Id()).get()) {
                    address = device.BluetoothAddress();
                    auto kind = device.ClassOfDevice();
                    int minor = (int)kind.MinorClass();
                    switch (kind.MajorClass()) {
                        case wdb::BluetoothMajorClass::AudioVideo:
                            glyph = AUDIO;
                            break;
                        case wdb::BluetoothMajorClass::Peripheral:
                            // The kind of peripheral is in two bits of this.
                            glyph = (minor & 0x10) ? KEYBOARD
                                    : (minor & 0x20) ? MOUSE
                                    : (minor & 0x0F) == 1 || (minor & 0x0F) == 2 ? GAME
                                                                               : PLAIN;
                            break;
                        case wdb::BluetoothMajorClass::Phone:
                            glyph = PHONE;
                            break;
                        case wdb::BluetoothMajorClass::Computer:
                            glyph = COMPUTER;
                            break;
                        default:
                            break;
                    }
                }
            } catch (...) {
            }
            add(info.Name(), glyph, address);
        }
        for (auto const& info : wde::DeviceInformation::FindAllAsync(
                     wdb::BluetoothLEDevice::GetDeviceSelectorFromConnectionStatus(connected))
                 .get()) {
            WCHAR glyph = PLAIN;
            uint64_t address = 0;
            try {
                if (auto device = wdb::BluetoothLEDevice::FromIdAsync(info.Id()).get()) {
                    address = device.BluetoothAddress();
                    auto looks = device.Appearance();
                    if (looks.Category() == wdb::BluetoothLEAppearanceCategories::HumanInterfaceDevice()) {
                        auto sub = looks.SubCategory();
                        glyph = sub == wdb::BluetoothLEAppearanceSubcategories::Keyboard() ? KEYBOARD
                                : sub == wdb::BluetoothLEAppearanceSubcategories::Mouse() ? MOUSE
                                : sub == wdb::BluetoothLEAppearanceSubcategories::Gamepad() ? GAME
                                                                                        : PLAIN;
                    } else if (looks.Category() == wdb::BluetoothLEAppearanceCategories::Phone()) {
                        glyph = PHONE;
                    } else if (looks.Category() == wdb::BluetoothLEAppearanceCategories::Computer()) {
                        glyph = COMPUTER;
                    }
                }
            } catch (...) {
            }
            add(info.Name(), glyph, address);
        }
    } catch (...) {
    }
    // The pictures of all the devices, then their names.
    // In the order of their names: Windows lists them in an order that
    // changes now and then, which would start the scrolling name over.
    std::vector<size_t> order(names.size());
    for (size_t i = 0; i < order.size(); i++)
        order[i] = i;
    std::sort(order.begin(), order.end(), [&](size_t a, size_t b) {
        return lstrcmpiW(names[a].c_str(), names[b].c_str()) < 0;
    });
    // The pictures, then (after the separator SetTileLabel knows) the names.
    known.clear();
    for (size_t i = 0; i < order.size(); i++)
        known += (i ? L" " : L"") + pictures[order[i]];
    if (!names.empty())
        known += LABEL_SPLIT;
    for (size_t i = 0; i < order.size(); i++)
        known += (i ? L", " : L"") + names[order[i]];
    lstrcpynW(out, known.c_str(), len);
}

void SendState(bool always, int toggle = -1) {
    HWND client = g_client;
    if (!client || !IsWindow(client))
        return;
    WireState state{};
    state.volume = state.brightness = state.battery = -1;
    if (auto volume = AudioEndpoint()) {
        float level = 0;
        BOOL muted = FALSE;
        if (SUCCEEDED(volume->GetMasterVolumeLevelScalar(&level)))
            state.volume = (int)(level * 100 + 0.5f);
        volume->GetMute(&muted);
        state.muted = muted != FALSE;
    }
    state.brightness = GetBrightness();
    SYSTEM_POWER_STATUS power{};
    if (GetSystemPowerStatus(&power) && power.BatteryLifePercent <= 100 &&
        !(power.BatteryFlag & 128)) {
        state.battery = power.BatteryLifePercent;
        state.charging = power.ACLineStatus == 1;
    }
    state.energySaver = g_powerSaving == 1 || g_energySaver != 0 ||
                        (GetSystemPowerStatus(&power) && power.SystemStatusFlag == 1);
    state.nearby = NearbySharing();
    Radios(&state.wifi, &state.bluetooth, &state.airplane, toggle);
    if (state.wifi == 1)
        GetSsid(state.ssid, 64);
    if (state.bluetooth == 1)
        BluetoothDevices(state.btDevices, ARRAYSIZE(state.btDevices), always);
    state.hotspot = Hotspot(false);
    state.nightLight = NightLight(false);
    state.vpn = VpnConnected(state.vpnName, 64, false);
    if (!always && g_stateSent && !memcmp(&state, &g_sentState, sizeof(state)))
        return;
    g_sentState = state;
    g_stateSent = true;
    COPYDATASTRUCT cds{};
    cds.dwData = STATE_MAGIC;
    cds.cbData = sizeof(state);
    cds.lpData = &state;
    DWORD_PTR result = 0;
    SendMessageTimeout(client, WM_COPYDATA, (WPARAM)g_proxy, (LPARAM)&cds, SMTO_ABORTIFHUNG,
                       1000, &result);
}

////////////////////////////////////////////////////////////////////////////////
// Actions.

void PressWinKey(WORD vk, bool ctrl) {
    INPUT in[6]{};
    int n = 0;
    auto key = [&](WORD k, bool up) {
        in[n].type = INPUT_KEYBOARD;
        in[n].ki.wVk = k;
        in[n++].ki.dwFlags = up ? KEYEVENTF_KEYUP : 0;
    };
    key(VK_LWIN, false);
    if (ctrl)
        key(VK_LCONTROL, false);
    key(vk, false);
    key(vk, true);
    if (ctrl)
        key(VK_LCONTROL, true);
    key(VK_LWIN, true);
    SendInput(n, in, sizeof(INPUT));
}

////////////////////////////////////////////////////////////////////////////////
// Windows' own quick settings. What a program can't switch or show itself is
// done by the quick settings flyout: it is opened (Win+A) and the button of
// the quick action is pressed in it, through UI Automation, the way assistive
// tools press buttons. The buttons are known by the names Windows gives the
// quick actions ("Microsoft.QuickAction.Bluetooth").

enum {
    QA_TOGGLE,   // press the button, then close the flyout again
    QA_PAGE,     // press the button; it opens a page of the flyout
    QA_CHEVRON,  // press the arrow next to the button; it opens a page
};

// A page opened from the Start menu is shown next to the mouse pointer, where
// the button was clicked, as long as the flyout stays open.
bool g_flyoutPlaced;
POINT g_flyoutAnchor, g_actionPoint;

void PlaceFlyout(HWND hwnd) {
    RECT r;
    HMONITOR mon = MonitorFromPoint(g_flyoutAnchor, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    if (!GetWindowRect(hwnd, &r) || !GetMonitorInfo(mon, &mi))
        return;
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(mon, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    int w = r.right - r.left, h = r.bottom - r.top;
    int gap = MulDiv(16, dpi, 96), edge = MulDiv(8, dpi, 96);
    const RECT& area = mi.rcWork;
    // To the right of the pointer, or to the left when it doesn't fit there.
    int x = g_flyoutAnchor.x + gap;
    if (x + w > area.right - edge)
        x = g_flyoutAnchor.x - gap - w;
    if (x < area.left + edge)
        x = area.left + edge;
    int y = g_flyoutAnchor.y - h / 2;
    if (y + h > area.bottom - edge)
        y = area.bottom - edge - h;
    if (y < area.top + edge)
        y = area.top + edge;
    if (x != r.left || y != r.top)
        SetWindowPos(hwnd, nullptr, x, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

HWND QuickSettingsWindow() {
    HWND hwnd = FindWindow(L"ControlCenterWindow", nullptr);
    DWORD cloaked = 0;
    if (!hwnd || !IsWindowVisible(hwnd))
        return nullptr;
    DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked));
    return cloaked ? nullptr : hwnd;
}

struct Variant {
    VARIANT v;
    Variant() { VariantInit(&v); }
    ~Variant() { VariantClear(&v); }
    Variant(const Variant&) = delete;
    Variant& operator=(const Variant&) = delete;
};

winrt::com_ptr<IUIAutomationElementArray> FindButtons(IUIAutomation* uia,
                                                      IUIAutomationElement* in, TreeScope scope) {
    winrt::com_ptr<IUIAutomationCondition> isButton;
    winrt::com_ptr<IUIAutomationElementArray> found;
    Variant type;
    type.v.vt = VT_I4;
    type.v.lVal = UIA_ButtonControlTypeId;
    if (SUCCEEDED(uia->CreatePropertyCondition(UIA_ControlTypePropertyId, type.v,
                                               isButton.put())))
        in->FindAll(scope, isButton.get(), found.put());
    return found;
}

winrt::com_ptr<IUIAutomationElement> LastOf(IUIAutomationElementArray* elements, int atLeast) {
    winrt::com_ptr<IUIAutomationElement> element;
    int count = 0;
    if (elements && SUCCEEDED(elements->get_Length(&count)) && count >= atLeast)
        elements->GetElement(count - 1, element.put());
    return element;
}

bool PressElement(IUIAutomationElement* element, bool toggle) {
    winrt::com_ptr<IUIAutomationTogglePattern> togglePattern;
    winrt::com_ptr<IUIAutomationInvokePattern> invokePattern;
    if (toggle &&
        SUCCEEDED(element->GetCurrentPatternAs(UIA_TogglePatternId,
                                               __uuidof(IUIAutomationTogglePattern),
                                               togglePattern.put_void())) &&
        togglePattern)
        return SUCCEEDED(togglePattern->Toggle());
    if (SUCCEEDED(element->GetCurrentPatternAs(UIA_InvokePatternId,
                                               __uuidof(IUIAutomationInvokePattern),
                                               invokePattern.put_void())) &&
        invokePattern)
        return SUCCEEDED(invokePattern->Invoke());
    if (SUCCEEDED(element->GetCurrentPatternAs(UIA_TogglePatternId,
                                               __uuidof(IUIAutomationTogglePattern),
                                               togglePattern.put_void())) &&
        togglePattern)
        return SUCCEEDED(togglePattern->Toggle());
    return false;
}

// What to press for the quick action whose button is `button`.
winrt::com_ptr<IUIAutomationElement> QuickActionTarget(IUIAutomation* uia,
                                                       IUIAutomationElement* button, int mode) {
    winrt::com_ptr<IUIAutomationElement> target;
    winrt::com_ptr<IUIAutomationTreeWalker> walker;
    uia->get_ControlViewWalker(walker.put());
    if (mode == QA_TOGGLE || mode == QA_PAGE) {
        target.copy_from(button);
    } else if (mode == QA_CHEVRON) {
        // The arrow is the second button inside the quick action's button, or
        // the button that follows it, unless that is the next quick action.
        target = LastOf(FindButtons(uia, button, TreeScope_Children).get(), 2);
        winrt::com_ptr<IUIAutomationElement> next;
        if (!target && walker && SUCCEEDED(walker->GetNextSiblingElement(button, next.put())) &&
            next) {
            BSTR id = nullptr;
            next->get_CurrentAutomationId(&id);
            if (!id || !wcsstr(id, L"Microsoft.QuickAction."))
                target = next;
            SysFreeString(id);
        }
    }
    return target;
}

// While the mod works with the flyout, it is kept off the screen: it would show
// in its usual place first, with the page of all quick settings, and then
// jump. Below the monitor, or above it when another monitor is below.
void HideFlyout(HWND hwnd) {
    RECT r;
    HMONITOR mon = MonitorFromPoint(g_actionPoint, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    if (!GetWindowRect(hwnd, &r) || !GetMonitorInfo(mon, &mi))
        return;
    bool below = MonitorFromPoint({r.left, mi.rcMonitor.bottom + 20}, MONITOR_DEFAULTTONULL) !=
                 nullptr;
    int y = below ? mi.rcMonitor.top - 3000 - (r.bottom - r.top) : mi.rcMonitor.bottom + 3000;
    if (r.top != y)
        SetWindowPos(hwnd, nullptr, r.left, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

// Waits, putting the flyout back out of sight when Windows moved it.
void WaitHidden(HWND hwnd, bool hide, int ms) {
    for (int waited = 0; waited < ms; waited += 10) {
        if (hide)
            HideFlyout(hwnd);
        Sleep(10);
    }
    if (hide)
        HideFlyout(hwnd);
}

bool QuickAction(std::initializer_list<const WCHAR*> names, int mode) {
    bool wasOpen = QuickSettingsWindow() != nullptr;
    void PressWinKey(WORD vk, bool ctrl);
    g_flyoutPlaced = false;
    if (!wasOpen)
        PressWinKey('A', false);
    HWND flyout = nullptr;
    for (int i = 0; i < 250 && !(flyout = QuickSettingsWindow()); i++)
        Sleep(10);
    bool hide = flyout && !wasOpen;
    if (hide)
        HideFlyout(flyout);
    bool done = false;
    winrt::com_ptr<IUIAutomation> uia;
    winrt::com_ptr<IUIAutomationElement> root;
    if (flyout &&
        SUCCEEDED(CoCreateInstance(__uuidof(CUIAutomation), nullptr, CLSCTX_INPROC_SERVER,
                                   __uuidof(IUIAutomation), uia.put_void())) &&
        SUCCEEDED(uia->ElementFromHandle(flyout, root.put())) && root) {
        // The flyout fills in its content a moment after it shows.
        winrt::com_ptr<IUIAutomationElement> button;
        for (int i = 0; i < 20 && !button; i++) {
            for (const WCHAR* name : names) {
                Variant id;
                id.v.vt = VT_BSTR;
                id.v.bstrVal = SysAllocString(name);
                winrt::com_ptr<IUIAutomationCondition> hasId;
                if (SUCCEEDED(uia->CreatePropertyCondition(UIA_AutomationIdPropertyId, id.v,
                                                           hasId.put())))
                    root->FindFirst(TreeScope_Descendants, hasId.get(), button.put());
                if (button)
                    break;
            }
            if (!button)
                WaitHidden(flyout, hide, 100);
        }
        if (button)
            if (auto target = QuickActionTarget(uia.get(), button.get(), mode))
                done = PressElement(target.get(), mode == QA_TOGGLE);
        if (done) {
            // Until the switch has happened, or the page has come in.
            WaitHidden(flyout, hide, 350);
        }
        if (done && mode != QA_TOGGLE) {
            g_flyoutPlaced = true;
            g_flyoutAnchor = g_actionPoint;
            PlaceFlyout(flyout);
        }
        if (!button)
            Wh_Log(L"The quick settings have no button %s", *names.begin());
    }
    // A switch is done; a page stays open. A flyout that couldn't help is
    // closed again, unless it was open before.
    if ((mode == QA_TOGGLE || !done) && !wasOpen) {
        if (QuickSettingsWindow())
            PressWinKey('A', false);
    }
    return done;
}

void OpenUri(const WCHAR* uri) {
    ShellExecute(nullptr, L"open", uri, nullptr, nullptr, SW_SHOWNORMAL);
}

void EnableShutdownPrivilege() {
    HANDLE token;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_ADJUST_PRIVILEGES | TOKEN_QUERY, &token))
        return;
    TOKEN_PRIVILEGES tp{};
    if (LookupPrivilegeValue(nullptr, SE_SHUTDOWN_NAME, &tp.Privileges[0].Luid)) {
        tp.PrivilegeCount = 1;
        tp.Privileges[0].Attributes = SE_PRIVILEGE_ENABLED;
        AdjustTokenPrivileges(token, FALSE, &tp, 0, nullptr, nullptr);
    }
    CloseHandle(token);
}

// Presses Win+X for the taskbar, now that it can take it. Win is pressed as
// well if it was already let go.
void PressWinX() {
    bool win = GetAsyncKeyState(VK_LWIN) < 0 || GetAsyncKeyState(VK_RWIN) < 0;
    INPUT in[4]{};
    UINT n = 0;
    auto add = [&](WORD vk, bool up) {
        in[n].type = INPUT_KEYBOARD;
        in[n].ki.wVk = vk;
        in[n].ki.dwFlags = (up ? KEYEVENTF_KEYUP : 0) | (vk == VK_LWIN ? KEYEVENTF_EXTENDEDKEY : 0);
        in[n].ki.dwExtraInfo = WIN_X_MARK;
        n++;
    };
    if (!win)
        add(VK_LWIN, false);
    add('X', false);
    add('X', true);
    if (!win)
        add(VK_LWIN, true);
    SendInput(n, in, sizeof(INPUT));
}

void Cloak(HWND hwnd, bool on);

void OpenWinX() {
    HWND taskbar = g_taskbar;
    if (!taskbar || !IsWindow(taskbar))
        return;
    if (g_winX.active) {
        // Pressed again: as Windows does, the open menu closes. While the
        // first press is still on its way, nothing more.
        if (g_winX.menu)
            PressWinX();
        return;
    }
    if (g_keepHidden) {
        // Empty, then shown, then drawn: nothing of it can be seen.
        HRGN own = CreateRectRgn(0, 0, 0, 0);
        if (own && GetWindowRgn(taskbar, own) == ERROR) {
            DeleteObject(own);
            own = nullptr;
        }
        g_winX.ownShape = own;
        g_winX.shaped = SetWindowRgn(taskbar, CreateRectRgn(0, 0, 0, 0), FALSE) != 0;
        if (!g_winX.shaped) {
            // Not without it: the taskbar would show.
            if (own)
                DeleteObject(own);
            g_winX.ownShape = nullptr;
            Wh_Log(L"The taskbar couldn't be made empty for Win+X");
            return;
        }
        // Held where it is in view: at the bottom of its screen.
        GetWindowRect(taskbar, &g_winX.home);
        MONITORINFO mi{};
        mi.cbSize = sizeof(mi);
        if (GetMonitorInfo(MonitorFromWindow(taskbar, MONITOR_DEFAULTTONEAREST), &mi)) {
            g_winXHold.x = g_winX.home.left;
            g_winXHold.y = mi.rcMonitor.bottom - (g_winX.home.bottom - g_winX.home.top);
            g_winXHoldOn = true;
            SetWindowPos(taskbar, nullptr, g_winXHold.x, g_winXHold.y, 0, 0,
                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
        g_keepHidden = false;
        ShowWindow(taskbar, SW_SHOWNA);
        Cloak(taskbar, false);
    }
    g_winX.active = true;
    g_winX.menu = nullptr;
    g_winX.goneSince = 0;
    // The Start menu closes first, and the keys are pressed once it is
    // gone: it would take them, or stay over the menu.
    g_winX.pressed = !g_startVisible;
    g_winX.since = GetTickCount() + (g_startVisible ? 300 : 0);
    if (g_startVisible) {
        // Win let go before then would count as Win alone and open the
        // Start menu again: a key that does nothing (0xE8 is unassigned) is
        // pressed with it now.
        INPUT none[2]{};
        for (int i = 0; i < 2; i++) {
            none[i].type = INPUT_KEYBOARD;
            none[i].ki.wVk = 0xE8;
            none[i].ki.dwFlags = i ? KEYEVENTF_KEYUP : 0;
            none[i].ki.dwExtraInfo = WIN_X_MARK;
        }
        if (GetAsyncKeyState(VK_LWIN) < 0 || GetAsyncKeyState(VK_RWIN) < 0)
            SendInput(2, none, sizeof(INPUT));
        CloseStartMenu();
    } else {
        PressWinX();
    }
    SetTimer(g_proxy, TIMER_WIN_X, 30, nullptr);
}

BOOL CALLBACK FindWinXMenuProc(HWND hwnd, LPARAM lp) {
    WCHAR cls[32] = L"";
    GetClassName(hwnd, cls, 32);
    // A menu of XAML in a window of its own on newer builds; a Win32 menu on
    // older ones.
    BOOL cloaked = FALSE;
    RECT r{};
    if (IsWindowVisible(hwnd) &&
        (!lstrcmpW(cls, L"Xaml_WindowedPopupClass") || !lstrcmpW(cls, L"#32768")) &&
        GetWindowRect(hwnd, &r) && r.right - r.left > 8 && r.bottom - r.top > 8 &&
        !(SUCCEEDED(DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked))) &&
          cloaked)) {
        *(HWND*)lp = hwnd;
        return FALSE;
    }
    return TRUE;
}

void EndWinX() {
    KillTimer(g_proxy, TIMER_WIN_X);
    HWND taskbar = g_taskbar;
    if (g_winX.active && taskbar && IsWindow(taskbar)) {
        // Hidden and cloaked again first, then its own shape back, unseen.
        if (settings.hideTaskbar) {
            g_keepHidden = true;
            ShowWindow(taskbar, SW_HIDE);
            Cloak(taskbar, true);
        }
        if (g_winXHoldOn) {
            g_winXHoldOn = false;
            SetWindowPos(taskbar, nullptr, g_winX.home.left, g_winX.home.top, 0, 0,
                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
        if (g_winX.shaped)
            SetWindowRgn(taskbar, g_winX.ownShape, FALSE);  // the system owns it now
        else if (g_winX.ownShape)
            DeleteObject(g_winX.ownShape);
    }
    g_winXHoldOn = false;
    g_winX.shaped = false;
    g_winX.ownShape = nullptr;
    g_winX.active = false;
    g_winX.menu = nullptr;
}

void WinXTick() {
    if (!g_winX.pressed) {
        if ((int)(GetTickCount() - g_winX.since) < 0)
            return;
        g_winX.pressed = true;
        PressWinX();
    }
    // Empty still, also if Explorer gave it a shape of its own meanwhile.
    if (g_winX.shaped && g_taskbar) {
        HRGN now = CreateRectRgn(0, 0, 0, 0);
        RECT box;
        if (now && (GetWindowRgn(g_taskbar, now) == ERROR || GetRgnBox(now, &box) != NULLREGION))
            SetWindowRgn(g_taskbar, CreateRectRgn(0, 0, 0, 0), TRUE);
        if (now)
            DeleteObject(now);
    }
    HWND menu = nullptr;
    if (g_taskbar)
        EnumThreadWindows(GetWindowThreadProcessId(g_taskbar, nullptr), FindWinXMenuProc,
                          (LPARAM)&menu);
    DWORD now = GetTickCount();
    if (menu) {
        if (menu != g_winX.menu) {
            g_winX.menu = menu;
            Note(L"debugWinX", 1);
        }
        g_winX.goneSince = 0;
        return;
    }
    // Waited for, and then gone for a moment: a menu that is still opening
    // or changes its window isn't taken for closed.
    if (!g_winX.menu && (int)(now - g_winX.since) < 1500)
        return;
    if (g_winX.menu) {
        if (!g_winX.goneSince)
            g_winX.goneSince = now ? now : 1;
        if (now - g_winX.goneSince < 250)
            return;
    }
    if (!g_winX.menu)
        Note(L"debugWinX", 2);
    EndWinX();
}

// Win+Q: the app of the active window is closed, as with its close button,
// and started again once it has exited, the way it was started: an app from
// the Store (or another packaged app) by its ID, any other by its program and
// command line, as administrator again if it ran so. Explorer itself, the
// desktop and the shell's own windows aren't restarted.
struct RestartJob {
    HANDLE process;
    DWORD pid;
    bool canEnd;  // the process may be ended
    std::wstring appId, exe, args, name;
    bool elevated;
    HWND frame;  // of an app from the Store
    std::vector<HWND> windows;
};

std::vector<HWND> AppWindows(DWORD pid) {
    std::vector<HWND> found;
    struct Search {
        DWORD pid;
        std::vector<HWND>* found;
    } search{pid, &found};
    EnumWindows(
        [](HWND hwnd, LPARAM lp) -> BOOL {
            auto* search = (Search*)lp;
            DWORD owner = 0;
            GetWindowThreadProcessId(hwnd, &owner);
            if (owner == search->pid && IsWindowVisible(hwnd) && !GetWindow(hwnd, GW_OWNER))
                search->found->push_back(hwnd);
            return TRUE;
        },
        (LPARAM)&search);
    return found;
}

std::wstring CommandLineOf(HANDLE process) {
    using Query = LONG(NTAPI*)(HANDLE, int, PVOID, ULONG, PULONG);
    static auto query =
        (Query)GetProcAddress(GetModuleHandle(L"ntdll.dll"), "NtQueryInformationProcess");
    if (!query)
        return L"";
    std::vector<BYTE> buffer(65536);
    ULONG size = 0;
    // 60: ProcessCommandLineInformation, a UNICODE_STRING and its text.
    if (query(process, 60, buffer.data(), (ULONG)buffer.size(), &size) < 0)
        return L"";
    struct Text {
        USHORT length, maximum;
        PWSTR buffer;
    };
    auto* text = (Text*)buffer.data();
    if (!text->buffer || !text->length)
        return L"";
    return std::wstring(text->buffer, text->length / sizeof(WCHAR));
}

// A message of the mod, on its own thread, so that nothing waits for it.
DWORD WINAPI NoticeThreadProc(LPVOID parameter) {
    std::unique_ptr<std::wstring> text((std::wstring*)parameter);
    MessageBox(nullptr, text->c_str(), L"Restart app",
               MB_OK | MB_ICONINFORMATION | MB_TOPMOST | MB_SETFOREGROUND);
    return 0;
}

void Notice(const std::wstring& text) {
    auto* copy = new std::wstring(text);
    if (HANDLE thread = CreateThread(nullptr, 0, NoticeThreadProc, copy, 0, nullptr))
        CloseHandle(thread);
    else
        delete copy;
}

DWORD WINAPI RestartThreadProc(LPVOID parameter) {
    std::unique_ptr<RestartJob> job((RestartJob*)parameter);
    // Asked first, with Yes as the default button (unless that is turned off).
    std::wstring question = L"Restart " + job->name +
                            L"?\n\nIt closes as with its close button (it may ask to save "
                            L"first) and then starts again.";
    if (settings.restartAsk &&
        MessageBox(nullptr, question.c_str(), L"Restart app",
                   MB_YESNO | MB_DEFBUTTON1 | MB_ICONQUESTION | MB_TOPMOST | MB_SETFOREGROUND) !=
        IDYES) {
        CloseHandle(job->process);
        return 0;
    }
    // All its windows close, as with their close buttons; for an app from
    // the Store, its frame.
    for (HWND hwnd : job->windows)
        PostMessage(hwnd, WM_CLOSE, 0, 0);
    Note(L"debugRestart", 1);
    // It exits, or, once it has no window left, stays running (in the tray):
    // then it is ended, its windows being closed already. An app that still
    // shows a window (one that asks to save) is waited for, a minute at most.
    DWORD start = GetTickCount(), windowless = 0;
    bool exited = false;
    while (GetTickCount() - start < 60000) {
        if (WaitForSingleObject(job->process, 250) == WAIT_OBJECT_0) {
            exited = true;
            break;
        }
        bool shown = !AppWindows(job->pid).empty() ||
                     (job->frame && IsWindow(job->frame) && IsWindowVisible(job->frame));
        if (shown) {
            windowless = 0;
        } else if (!windowless) {
            windowless = GetTickCount();
        } else if (GetTickCount() - windowless > 3000 && GetTickCount() - start > 4000) {
            if (job->canEnd && TerminateProcess(job->process, 0) &&
                WaitForSingleObject(job->process, 5000) == WAIT_OBJECT_0) {
                Note(L"debugRestart", 5);
                exited = true;
            }
            break;
        }
    }
    CloseHandle(job->process);
    if (!exited) {
        Note(L"debugRestart", 6);
        Notice(job->name + L" didn't close, so it wasn't started again.");
        return 0;
    }
    // A moment for what it leaves behind (its single instance lock).
    Sleep(400);
    AllowSetForegroundWindow(ASFW_ANY);
    if (!job->appId.empty()) {
        std::wstring target = L"shell:AppsFolder\\" + job->appId;
        ShellExecute(nullptr, L"open", target.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
        return 0;
    }
    std::wstring folder = job->exe.substr(0, job->exe.find_last_of(L'\\'));
    ShellExecute(nullptr, job->elevated ? L"runas" : L"open", job->exe.c_str(),
                 job->args.empty() ? nullptr : job->args.c_str(), folder.c_str(), SW_SHOWNORMAL);
    return 0;
}

void RestartActiveApp() {
    // The Win key let go next would count as Win alone and open the Start
    // menu: a key that does nothing (0xE8 is unassigned) is pressed with it.
    if (GetAsyncKeyState(VK_LWIN) < 0 || GetAsyncKeyState(VK_RWIN) < 0) {
        INPUT none[2]{};
        for (int i = 0; i < 2; i++) {
            none[i].type = INPUT_KEYBOARD;
            none[i].ki.wVk = 0xE8;
            none[i].ki.dwFlags = i ? KEYEVENTF_KEYUP : 0;
            none[i].ki.dwExtraInfo = WIN_X_MARK;
        }
        SendInput(2, none, sizeof(INPUT));
    }
    HWND window = GetAncestor(GetForegroundWindow(), GA_ROOTOWNER);
    if (!window)
        return;
    WCHAR cls[64] = L"";
    GetClassName(window, cls, 64);
    DWORD pid = 0;
    GetWindowThreadProcessId(window, &pid);
    // An app from the Store is in a frame of another process; the app's own
    // window is inside it.
    if (!lstrcmpW(cls, L"ApplicationFrameWindow")) {
        HWND core = FindWindowEx(window, nullptr, L"Windows.UI.Core.CoreWindow", nullptr);
        if (!core)
            return;
        GetWindowThreadProcessId(core, &pid);
    }
    // The desktop, the taskbar and the Start menu: nothing to restart.
    if (!pid || !lstrcmpW(cls, L"Shell_TrayWnd") || !lstrcmpW(cls, L"Shell_SecondaryTrayWnd") ||
        !lstrcmpW(cls, L"Progman") || !lstrcmpW(cls, L"WorkerW") ||
        !lstrcmpW(cls, L"Windows.UI.Core.CoreWindow")) {
        Note(L"debugRestart", 2);
        return;
    }
    WCHAR title[128] = L"";
    GetWindowText(window, title, 128);
    std::wstring name = *title ? std::wstring(L"\u201C") + title + L"\u201D" : L"this app";
    // File Explorer windows are part of Explorer, which is the whole shell.
    if (pid == GetCurrentProcessId()) {
        Notice(L"File Explorer windows can't be restarted: they are part of Explorer.");
        return;
    }
    bool canEnd = true;
    HANDLE process = OpenProcess(
        PROCESS_QUERY_LIMITED_INFORMATION | SYNCHRONIZE | PROCESS_TERMINATE, FALSE, pid);
    if (!process) {
        canEnd = false;
        process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION | SYNCHRONIZE, FALSE, pid);
    }
    if (!process) {
        Note(L"debugRestart", 3);
        Notice(name + L" can't be restarted: Windows doesn't let the mod see how it was "
                      L"started.");
        return;
    }
    auto job = std::make_unique<RestartJob>();
    job->process = process;
    job->pid = pid;
    job->canEnd = canEnd;
    job->name = name;
    WCHAR path[MAX_PATH] = L"";
    DWORD len = MAX_PATH;
    if (QueryFullProcessImageName(process, 0, path, &len))
        job->exe = path;
    UINT32 idLen = 0;
    if (GetApplicationUserModelId(process, &idLen, nullptr) == ERROR_INSUFFICIENT_BUFFER &&
        idLen) {
        std::wstring id(idLen, L'\0');
        if (GetApplicationUserModelId(process, &idLen, id.data()) == ERROR_SUCCESS) {
            id.resize(lstrlenW(id.c_str()));
            job->appId = id;
        }
    }
    // The arguments: the command line after the program.
    std::wstring line = CommandLineOf(process);
    size_t at = 0;
    if (!line.empty() && line[0] == L'"') {
        size_t close = line.find(L'"', 1);
        at = close == std::wstring::npos ? line.size() : close + 1;
    } else {
        at = line.find(L' ');
        if (at == std::wstring::npos)
            at = line.size();
    }
    while (at < line.size() && line[at] == L' ')
        at++;
    job->args = line.substr(at);
    HANDLE token = nullptr;
    if (OpenProcessToken(process, TOKEN_QUERY, &token)) {
        TOKEN_ELEVATION elevation{};
        DWORD size = 0;
        if (GetTokenInformation(token, TokenElevation, &elevation, sizeof(elevation), &size))
            job->elevated = elevation.TokenIsElevated != 0;
        CloseHandle(token);
    }
    // Started again only if it can be: from the Store by its ID, or from a
    // program that is there.
    DWORD attributes = job->exe.empty() ? INVALID_FILE_ATTRIBUTES : GetFileAttributes(job->exe.c_str());
    if (job->appId.empty() &&
        (attributes == INVALID_FILE_ATTRIBUTES || (attributes & FILE_ATTRIBUTE_DIRECTORY))) {
        CloseHandle(process);
        Note(L"debugRestart", 4);
        Notice(name + L" can't be restarted: the program it was started from wasn't found.");
        return;
    }
    job->windows = AppWindows(pid);
    if (!lstrcmpW(cls, L"ApplicationFrameWindow")) {
        job->frame = window;
        job->windows.push_back(window);
    }
    if (HANDLE thread = CreateThread(nullptr, 0, RestartThreadProc, job.get(), 0, nullptr)) {
        job.release();
        CloseHandle(thread);
    } else {
        CloseHandle(process);
    }
}

// The touch keyboard's own switch, as the taskbar's keyboard button uses it.
// It is there while the touch keyboard's helper (TabTip) runs; that is
// started first when it doesn't, which doesn't show the keyboard by itself.
const CLSID CLSID_TipInvocation = {
    0x4CE576FA, 0x83DC, 0x4F88, {0x95, 0x1C, 0x9D, 0x07, 0x82, 0xB4, 0xE3, 0x76}};
const IID IID_TipInvocation = {
    0x37C994E7, 0x432B, 0x4834, {0xA2, 0xF7, 0xDC, 0xE1, 0xF1, 0x3B, 0x83, 0x4B}};
struct TipInvocation : IUnknown {
    virtual HRESULT STDMETHODCALLTYPE Toggle(HWND wnd) = 0;
};
int g_keyboardTries;

void ToggleTouchKeyboard() {
    KillTimer(g_proxy, TIMER_KEYBOARD);
    winrt::com_ptr<TipInvocation> tip;
    if (SUCCEEDED(CoCreateInstance(CLSID_TipInvocation, nullptr,
                                   CLSCTX_INPROC_SERVER | CLSCTX_LOCAL_SERVER, IID_TipInvocation,
                                   tip.put_void())) &&
        tip) {
        tip->Toggle(GetDesktopWindow());
        return;
    }
    // Its helper isn't running: started, and tried again in a moment.
    if (g_keyboardTries++ < 4) {
        if (g_keyboardTries == 1) {
            WCHAR path[MAX_PATH];
            if (ExpandEnvironmentStrings(L"%CommonProgramFiles%\\microsoft shared\\ink\\TabTip.exe",
                                         path, MAX_PATH))
                ShellExecute(nullptr, L"open", path, nullptr, nullptr, SW_SHOWNORMAL);
        }
        SetTimer(g_proxy, TIMER_KEYBOARD, 400, nullptr);
    } else {
        Wh_Log(L"The touch keyboard couldn't be shown");
    }
}

// Apps with unsaved work aren't forced to close: Windows shows its own screen
// that lists them, as with the Start menu's own power button.
bool g_desktopPending;

void DoAction(int action, int value) {
    GetCursorPos(&g_actionPoint);
    bool asks = action == ACTION_SHUTDOWN || action == ACTION_RESTART ||
                action == ACTION_SIGNOUT;
    if (asks && settings.powerConfirm) {
        WCHAR text[64];
        swprintf_s(text, L"%s now?", ActionName(action));
        if (MessageBox(nullptr, text, L"Start Menu Hub",
                       MB_ICONQUESTION | MB_YESNO | MB_TOPMOST | MB_SETFOREGROUND) != IDYES)
            return;
    }
    switch (action) {
        case ACTION_SHUTDOWN:
            EnableShutdownPrivilege();
            ExitWindowsEx(EWX_SHUTDOWN | EWX_POWEROFF | EWX_HYBRID_SHUTDOWN,
                          SHTDN_REASON_MAJOR_OTHER | SHTDN_REASON_FLAG_PLANNED);
            break;
        case ACTION_RESTART:
            EnableShutdownPrivilege();
            ExitWindowsEx(EWX_REBOOT, SHTDN_REASON_MAJOR_OTHER | SHTDN_REASON_FLAG_PLANNED);
            break;
        case ACTION_SIGNOUT:
            ExitWindowsEx(EWX_LOGOFF, 0);
            break;
        case ACTION_SLEEP:
            EnableShutdownPrivilege();
            SetSuspendState(FALSE, FALSE, FALSE);
            break;
        case ACTION_HIBERNATE:
            EnableShutdownPrivilege();
            SetSuspendState(TRUE, FALSE, FALSE);
            break;
        case ACTION_LOCK:
            LockWorkStation();
            break;
        case ACTION_QUICK_SETTINGS:
            PressWinKey('A', false);
            break;
        case ACTION_NOTIFICATIONS:
            PressWinKey('N', false);
            break;
        case ACTION_KEYBOARD:
            // The touch keyboard, shown or hidden. The Start menu closes
            // first, so that the keys go to the app that was used, and the
            // keyboard isn't hidden again as the Start menu goes.
            g_keyboardTries = 0;
            if (g_startVisible) {
                CloseStartMenu();
                SetTimer(g_proxy, TIMER_KEYBOARD, 350, nullptr);
            } else {
                SetTimer(g_proxy, TIMER_KEYBOARD, 10, nullptr);
            }
            break;
        case ACTION_CAST:
            if (!QuickAction({L"Microsoft.QuickAction.Cast"}, QA_PAGE))
                PressWinKey('K', false);
            break;
        case ACTION_SET_VOLUME:
            if (auto volume = AudioEndpoint()) {
                int v = value < 0 ? 0 : value > 100 ? 100 : value;
                volume->SetMasterVolumeLevelScalar(v / 100.f, nullptr);
                // Like the Windows slider: moving it up ends the mute.
                if (v > 0)
                    volume->SetMute(FALSE, nullptr);
            }
            break;
        case ACTION_TOGGLE_MUTE:
            if (auto volume = AudioEndpoint()) {
                BOOL muted = FALSE;
                volume->GetMute(&muted);
                volume->SetMute(!muted, nullptr);
            }
            SendState(true);
            break;
        case ACTION_SET_BRIGHTNESS:
            SetBrightness(value);
            break;
        case ACTION_TOGGLE_WIFI:
        case ACTION_TOGGLE_BLUETOOTH:
            SendState(true, action);
            break;
        case ACTION_VPN:
            // Connected: disconnected right away. Otherwise the page of
            // Windows that has the connections to choose from.
            if (!VpnConnected(nullptr, 0, true) &&
                !QuickAction({L"Microsoft.QuickAction.Vpn"}, QA_PAGE))
                OpenUri(L"ms-settings:network-vpn");
            SendState(true);
            break;
        case ACTION_ENERGY_SAVER:
            // Which of the two Windows shows depends on the power source.
            if (!QuickAction({L"Microsoft.QuickAction.EnergySaverAcOnly",
                              L"Microsoft.QuickAction.BatterySaver"},
                             QA_TOGGLE))
                OpenUri(L"ms-settings:batterysaver");
            SendState(true);
            break;
        case ACTION_NIGHT_LIGHT:
            if (NightLight(true) < 0 &&
                !QuickAction({L"Microsoft.QuickAction.BlueLightReduction"}, QA_TOGGLE))
                OpenUri(L"ms-settings:nightlight");
            SendState(true);
            break;
        case ACTION_AIRPLANE:
            ToggleAirplane();
            SendState(true);
            break;
        case ACTION_HOTSPOT:
            Hotspot(true);
            SendState(true);
            break;
        case ACTION_PROJECT:
            if (!QuickAction({L"Microsoft.QuickAction.ProjectL2"}, QA_PAGE))
                PressWinKey('P', false);
            break;
        case ACTION_LIVE_CAPTIONS:
            PressWinKey('L', true);
            break;
        case ACTION_ACCESSIBILITY:
            if (!QuickAction({L"Microsoft.QuickAction.Accessibility"}, QA_PAGE))
                OpenUri(L"ms-settings:easeofaccess");
            break;
        case ACTION_NEARBY_SHARING:
            if (!QuickAction({L"Microsoft.QuickAction.NearShare"}, QA_TOGGLE))
                OpenUri(L"ms-settings:crossdevice");
            SendState(true);
            break;
        case ACTION_PAGE_WIFI:
            if (!QuickAction({L"Microsoft.QuickAction.WiFi"}, QA_CHEVRON))
                OpenUri(L"ms-availablenetworks:");
            break;
        case ACTION_PAGE_BLUETOOTH:
            if (!QuickAction({L"Microsoft.QuickAction.Bluetooth"}, QA_CHEVRON))
                OpenUri(L"ms-settings:bluetooth");
            break;
        case ACTION_PAGE_SOUND:
            OpenUri(L"ms-settings:sound");
            break;
        case ACTION_CLOSE_START:
            CloseStartMenu();
            break;
        case ACTION_OPEN_START:
            CloseStartMenu(true);
            break;
        case ACTION_WIN_X:
            OpenWinX();
            break;
        case ACTION_RESTART_APP:
            RestartActiveApp();
            break;
        case ACTION_SHOW_DESKTOP:
            // What Win+D does: all windows away, and back the next time. The
            // taskbar is asked for it with its own command for that; the
            // keys themselves would be taken by the Start menu that is still
            // closing.
            // Only once the Start menu is closed: while it closes, Windows
            // gives the keyboard back to the window that was used before,
            // and a window that comes forward brings all the others back.
            g_desktopPending = true;
            if (g_startVisible) {
                CloseStartMenu();
                SetTimer(g_proxy, TIMER_DESKTOP, 900, nullptr);
            } else {
                SetTimer(g_proxy, TIMER_DESKTOP, 10, nullptr);
            }
            break;
        case ACTION_POINTER:
            // Elsewhere in the Start menu than on an app's menu that is over
            // it (a press on that menu goes to the app): the menu is closed,
            // as it would close itself if it had the keyboard.
            if (g_menu.kind == MENU_OF_NATIVE && GetTickCount() - g_menu.since > 250)
                EndMenu();
            break;
        case ACTION_SETTINGS:
            ShellExecute(nullptr, L"open", L"ms-settings:", nullptr, nullptr, SW_SHOWNORMAL);
            break;
        case ACTION_TASK_MANAGER:
            // Over the Start menu, which closes as it comes forward.
            AllowApps();
            ShellExecute(nullptr, L"open", L"taskmgr.exe", nullptr, nullptr, SW_SHOWNORMAL);
            CloseStartMenu();
            break;
    }
}

////////////////////////////////////////////////////////////////////////////////
// The taskbar.

LRESULT CALLBACK TaskbarSubclassProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, DWORD_PTR) {
    if (msg == g_msgBand && msg) {
        // On the taskbar's thread, which may be allowed to do this.
        if (g_setWindowBand && g_setWindowBand((HWND)wp, nullptr, (DWORD)lp))
            return BAND_OK;
        return (LRESULT)GetLastError();
    }
    if (msg == WM_COPYDATA) {
        auto* cds = (COPYDATASTRUCT*)lp;
        // The header and the fields up to the tip are needed at least.
        if (cds && cds->dwData == 1 && cds->lpData && cds->cbData >= 32) {
            TrayNotifyData data{};
            memcpy(&data, cds->lpData, std::min<size_t>(cds->cbData, sizeof(data)));
            if (data.signature == TRAY_SIGNATURE)
                OnTrayNotify(data);
        }
    } else if (msg == WM_WINDOWPOSCHANGING && g_keepHidden) {
        // Whatever wants to show the taskbar: it stays hidden.
        ((WINDOWPOS*)lp)->flags &= ~SWP_SHOWWINDOW;
    } else if (msg == WM_WINDOWPOSCHANGING && g_winXHoldOn && hwnd == g_taskbar) {
        // Shown for the Win+X menu: held in view (unseen), not sliding.
        auto* pos = (WINDOWPOS*)lp;
        pos->flags &= ~SWP_NOMOVE;
        pos->x = g_winXHold.x;
        pos->y = g_winXHold.y;
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

void Subclass(HWND hwnd) {
    if (std::find(g_subclassed.begin(), g_subclassed.end(), hwnd) != g_subclassed.end())
        return;
    if (WindhawkUtils::SetWindowSubclassFromAnyThread(hwnd, TaskbarSubclassProc, 0))
        g_subclassed.push_back(hwnd);
}

BOOL CALLBACK SecondaryProc(HWND hwnd, LPARAM lp) {
    WCHAR cls[32] = L"";
    GetClassName(hwnd, cls, 32);
    if (!lstrcmpW(cls, L"Shell_SecondaryTrayWnd"))
        ((std::vector<HWND>*)lp)->push_back(hwnd);
    return TRUE;
}

// "Automatically hide the taskbar" gives the windows the whole screen. The
// state it had is kept in the mod's storage (plus one, 0 means nothing kept),
// so it is put back also after a crash or a restart of Explorer.
void SetAutoHide(bool on) {
    APPBARDATA abd{};
    abd.cbSize = sizeof(abd);
    abd.hWnd = g_taskbar;
    UINT state = (UINT)SHAppBarMessage(ABM_GETSTATE, &abd);
    int saved = Wh_GetIntValue(L"savedAppBarState", 0);
    if (on) {
        if (!saved)
            Wh_SetIntValue(L"savedAppBarState", (int)state + 1);
        if (state & ABS_AUTOHIDE)
            return;
        abd.lParam = state | ABS_AUTOHIDE;
    } else {
        if (!saved)
            return;
        Wh_SetIntValue(L"savedAppBarState", 0);
        if ((UINT)(saved - 1) == state)
            return;
        abd.lParam = saved - 1;
    }
    SHAppBarMessage(ABM_SETSTATE, &abd);
}

// A hidden taskbar is shown again by Explorer at times, for example when the
// Start menu opens, in ways that can't all be refused. A cloaked window isn't
// drawn even while it is shown, so the taskbar never flashes up.
void Cloak(HWND hwnd, bool on) {
    BOOL value = on;
    DwmSetWindowAttribute(hwnd, DWMWA_CLOAK, &value, sizeof(value));
}

void RaiseSearch();

void ShowTaskbars() {
    RaiseSearch();
    // Back in its place first, if it was out of sight for the Win+X menu.
    if (g_winX.active)
        EndWinX();
    if (!g_hidden)
        return;
    g_hidden = false;
    g_keepHidden = false;
    SetAutoHide(false);
    for (HWND hwnd : g_subclassed) {
        if (!IsWindow(hwnd))
            continue;
        Cloak(hwnd, false);
        ShowWindow(hwnd, SW_SHOWNA);
    }
}

// The search window takes the place of the Start menu when something is
// typed there. Windows puts it above the place of the taskbar, like the Start
// menu: moved down by that gap as well. Explorer does it from outside (the
// mod doesn't run in the search program), when the window is placed.
struct {
    HWND hwnd;
    int shift;
} g_search;

bool IsSearchWindow(HWND hwnd) {
    // The programs that were looked at, so each is asked for its name once.
    // Forgotten after a while: a program that ended may leave its number to
    // another one.
    static std::vector<DWORD> search, other;
    static DWORD since;
    DWORD pid = 0;
    if (!GetWindowThreadProcessId(hwnd, &pid) || !pid)
        return false;
    DWORD now = GetTickCount();
    if (now - since > 60000) {
        since = now;
        search.clear();
        other.clear();
    }
    if (std::find(search.begin(), search.end(), pid) != search.end())
        return true;
    if (std::find(other.begin(), other.end(), pid) != other.end())
        return false;
    bool isSearch = false;
    if (HANDLE process = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid)) {
        WCHAR path[MAX_PATH] = L"";
        DWORD len = MAX_PATH;
        if (QueryFullProcessImageName(process, 0, path, &len)) {
            const WCHAR* name = wcsrchr(path, L'\\');
            isSearch = !lstrcmpiW(name ? name + 1 : path, L"SearchHost.exe");
        }
        CloseHandle(process);
    }
    (isSearch ? search : other).push_back(pid);
    return isSearch;
}

void LowerSearch(HWND hwnd) {
    if (!settings.startAtEdge || !settings.hideTaskbar || !g_hidden || !IsSearchWindow(hwnd))
        return;
    RECT r;
    HMONITOR mon = MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    if (!GetWindowRect(hwnd, &r) || r.right - r.left < 100 || !GetMonitorInfo(mon, &mi))
        return;
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(mon, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    // Only a gap of a taskbar's height.
    int gap = mi.rcMonitor.bottom - r.bottom;
    if (gap <= 0 || gap > MulDiv(100, dpi, 96))
        return;
    if (SetWindowPos(hwnd, nullptr, r.left, r.top + gap, 0, 0,
                     SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE)) {
        g_search.shift = g_search.hwnd == hwnd ? g_search.shift + gap : gap;
        g_search.hwnd = hwnd;
    }
}

// Back up, when the taskbar is shown again or the option is turned off, if
// the window is still where the mod put it.
void RaiseSearch() {
    HWND hwnd = g_search.hwnd;
    int shift = g_search.shift;
    g_search = {};
    RECT r;
    MONITORINFO mi{sizeof(mi)};
    if (!hwnd || shift <= 0 || !IsWindow(hwnd) || !GetWindowRect(hwnd, &r) ||
        !GetMonitorInfo(MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST), &mi) ||
        r.bottom != mi.rcMonitor.bottom)
        return;
    SetWindowPos(hwnd, nullptr, r.left, r.top - shift, 0, 0,
                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

// Finds the taskbars of this process (again after Explorer made new ones, for
// example when a monitor was connected) and keeps them hidden.
void Tick() {
    static bool keyNoted;
    if (!keyNoted && g_iamKey) {
        keyNoted = true;
        Note(L"debugIamKey", 1);
    }
    // A flyout that was closed is back in its own place the next time.
    if (g_flyoutPlaced && !QuickSettingsWindow())
        g_flyoutPlaced = false;
    HWND taskbar = FindWindow(L"Shell_TrayWnd", nullptr);
    DWORD pid = 0;
    DWORD threadId = taskbar ? GetWindowThreadProcessId(taskbar, &pid) : 0;
    if (!taskbar || pid != GetCurrentProcessId())
        return;
    if (taskbar != g_taskbar) {
        g_taskbar = taskbar;
        g_subclassed.clear();
        g_readdAsked = false;
    }
    std::vector<HWND> all{taskbar};
    EnumThreadWindows(threadId, SecondaryProc, (LPARAM)&all);
    for (HWND hwnd : all)
        Subclass(hwnd);
    if (!g_readdAsked) {
        g_readdAsked = true;
        SetTimer(g_proxy, TIMER_READD, 2000, nullptr);
    }

    if (!settings.hideTaskbar) {
        if (g_winX.active)
            EndWinX();
        ShowTaskbars();
        return;
    }
    // Shown for the Win+X menu, until it closes.
    if (g_winX.active)
        return;
    g_hidden = true;
    g_keepHidden = true;
    SetAutoHide(true);
    for (HWND hwnd : all) {
        Cloak(hwnd, true);
        if (IsWindowVisible(hwnd))
            ShowWindow(hwnd, SW_HIDE);
    }
    // The search window, also when the moment it was placed was missed.
    if (settings.startAtEdge) {
        HWND core = nullptr;
        while ((core = FindWindowEx(nullptr, core, L"Windows.UI.Core.CoreWindow", nullptr)) !=
               nullptr)
            LowerSearch(core);
    } else {
        RaiseSearch();
    }
}

////////////////////////////////////////////////////////////////////////////////
// The quick settings flyout: it opens above the place of the taskbar. Moved
// down so that it keeps only its usual distance to the screen edge.

void CALLBACK FlyoutEventProc(HWINEVENTHOOK, DWORD event, HWND hwnd, LONG idObject, LONG, DWORD,
                              DWORD) {
    if (idObject != OBJID_WINDOW || !hwnd)
        return;
    WCHAR cls[48] = L"";
    if (!GetClassName(hwnd, cls, 48))
        return;
    if (event == EVENT_OBJECT_SHOW && g_menu.kind == MENU_OF_NATIVE)
        NativeMenuShown(hwnd);
    if (!lstrcmpW(cls, L"Windows.UI.Core.CoreWindow")) {
        LowerSearch(hwnd);
        return;
    }
    if (lstrcmpW(cls, L"ControlCenterWindow"))
        return;
    if (g_flyoutPlaced) {
        // Windows moves the flyout back when a page changes its height.
        if (IsWindowVisible(hwnd))
            PlaceFlyout(hwnd);
        return;
    }
    if (!settings.flyoutAtEdge || !settings.hideTaskbar)
        return;
    RECT r;
    HMONITOR mon = MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    if (!IsWindowVisible(hwnd) || !GetWindowRect(hwnd, &r) || !GetMonitorInfo(mon, &mi))
        return;
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(mon, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    int target = mi.rcMonitor.bottom - MulDiv(12, dpi, 96);
    // Only a flyout that rests a taskbar's height above the edge, not one that
    // is sliding in or is somewhere else.
    if (r.bottom >= target - 2 || r.bottom < mi.rcMonitor.bottom - MulDiv(110, dpi, 96))
        return;
    SetWindowPos(hwnd, nullptr, r.left, r.top + target - r.bottom, 0, 0,
                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

////////////////////////////////////////////////////////////////////////////////
// The thread.

LRESULT CALLBACK ProxyProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == g_msgHello && msg) {
        g_client = (HWND)wp;
        g_startVisible = lp != 0;
        WatchKeys(g_startVisible && settings.closeOnAlt);
        if (g_startVisible) {
            Push();
            SendTasks(true);
            SendState(true);
            SetTimer(hwnd, TIMER_STATE, 1000, nullptr);
        } else {
            KillTimer(hwnd, TIMER_STATE);
            // A click that waited for this: passed on once the window that
            // was used before has the keyboard again.
            if (g_pendingClick.waiting)
                SetTimer(hwnd, TIMER_CLICK, 80, nullptr);
            if (g_desktopPending)
                SetTimer(hwnd, TIMER_DESKTOP, 250, nullptr);
            // A menu that was open closes with the Start menu. Unless the
            // Start menu closed right after the click, which is the app
            // taking the keyboard for its menu: the menu is what stays then.
            EndMenu(g_menu.kind != MENU_OF_NATIVE || GetTickCount() - g_menu.since > 700);
        }
        return 0;
    }
    if (msg == g_msgMenu && msg) {
        OnMenuChoice((UINT)wp, (int)lp);
        return 0;
    }
    if (msg == g_msgClick && msg) {
        OnClick((UINT)wp, (int)lp);
        return 0;
    }
    if (msg == g_msgAction && msg) {
        // A slider that is dragged sends many values: only the last one of
        // those that wait is set.
        MSG next;
        while ((wp == ACTION_SET_VOLUME || wp == ACTION_SET_BRIGHTNESS) &&
               PeekMessage(&next, hwnd, g_msgAction, g_msgAction, PM_NOREMOVE) &&
               next.wParam == wp) {
            PeekMessage(&next, hwnd, g_msgAction, g_msgAction, PM_REMOVE);
            lp = next.lParam;
        }
        DoAction((int)wp, (int)lp);
        return 0;
    }
    switch (msg) {
        case WM_POWERBROADCAST:
            if (wp == PBT_POWERSETTINGCHANGE && lp) {
                auto* setting = (POWERBROADCAST_SETTING*)lp;
                if (setting->DataLength >= sizeof(DWORD)) {
                    DWORD value = *(DWORD*)setting->Data;
                    if (IsEqualGUID(setting->PowerSetting, POWER_SAVING_STATUS))
                        g_powerSaving = value;
                    else if (IsEqualGUID(setting->PowerSetting, ENERGY_SAVER_STATUS))
                        g_energySaver = value;
                    if (g_startVisible)
                        SendState(false);
                }
            }
            return TRUE;
        case WM_APP_CHANGED:
            // Once for all the changes of a moment.
            SetTimer(hwnd, TIMER_PUSH, 300, nullptr);
            return 0;
        case WM_TIMER:
            if (wp == TIMER_TICK) {
                Tick();
            } else if (wp == TIMER_STATE) {
                if (settings.quickControls && settings.trayInStart)
                    SendState(false);
                SendTasks(false);
            } else if (wp == TIMER_CLICK) {
                FlushClick();
            } else if (wp == TIMER_DESKTOP) {
                KillTimer(hwnd, TIMER_DESKTOP);
                if (g_desktopPending && g_taskbar)
                    PostMessage(g_taskbar, WM_COMMAND, 407, 0);
                g_desktopPending = false;
            } else if (wp == TIMER_KEYBOARD) {
                ToggleTouchKeyboard();
            } else if (wp == TIMER_WIN_X) {
                WinXTick();
            } else if (wp == TIMER_NATIVE) {
                NativeTick();
            } else if (wp == TIMER_MENU) {
                EndMenu();
            } else if (wp == TIMER_PUSH) {
                KillTimer(hwnd, TIMER_PUSH);
                Push();
            } else if (wp == TIMER_READD) {
                // The icons added before the mod started: the apps add them
                // again when they are told that the taskbar was created.
                KillTimer(hwnd, TIMER_READD);
                SendNotifyMessage(HWND_BROADCAST, RegisterWindowMessage(L"TaskbarCreated"), 0,
                                  0);
            }
            return 0;
        case WM_DESTROY:
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProc(hwnd, msg, wp, lp);
}

DWORD WINAPI ThreadProc(LPVOID) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    // For the audio, WMI and radio interfaces. Their calls wait for the
    // answer, which this kind of apartment allows.
    bool comReady = SUCCEEDED(CoInitializeEx(nullptr, COINIT_MULTITHREADED));
    HINSTANCE inst = GetModuleHandle(nullptr);
    WNDCLASS wc{};
    wc.lpfnWndProc = ProxyProc;
    wc.hInstance = inst;
    wc.lpszClassName = EXPLORER_CLASS;
    RegisterClass(&wc);
    g_proxy = CreateWindowEx(0, EXPLORER_CLASS, nullptr, 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr,
                             inst, nullptr);
    if (!g_proxy) {
        Wh_Log(L"The Explorer window wasn't created: %u", GetLastError());
        UnregisterClass(EXPLORER_CLASS, inst);
        if (comReady)
            CoUninitialize();
        return 0;
    }
    // The Start menu runs with fewer rights; its messages are let through.
    for (UINT msg : {g_msgHello, g_msgClick, g_msgAction, g_msgMenu})
        ChangeWindowMessageFilterEx(g_proxy, msg, MSGFLT_ALLOW, nullptr);

    HWINEVENTHOOK showHook = SetWinEventHook(EVENT_OBJECT_SHOW, EVENT_OBJECT_SHOW, nullptr,
                                             FlyoutEventProc, 0, 0, WINEVENT_OUTOFCONTEXT);
    HWINEVENTHOOK moveHook =
        SetWinEventHook(EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE, nullptr,
                        FlyoutEventProc, 0, 0, WINEVENT_OUTOFCONTEXT);
    RestoreEnergySaverLevels();
    HPOWERNOTIFY powerSaving =
        RegisterPowerSettingNotification(g_proxy, &POWER_SAVING_STATUS, DEVICE_NOTIFY_WINDOW_HANDLE);
    HPOWERNOTIFY energySaver =
        RegisterPowerSettingNotification(g_proxy, &ENERGY_SAVER_STATUS, DEVICE_NOTIFY_WINDOW_HANDLE);
    g_keyThread = CreateThread(nullptr, 0, KeyThreadProc, nullptr, 0, &g_keyThreadId);
    Tick();
    SetTimer(g_proxy, TIMER_TICK, 1000, nullptr);

    MSG msg;
    while (GetMessage(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

    StopKeyThread();
    EndMenu();
    if (powerSaving)
        UnregisterPowerSettingNotification(powerSaving);
    if (energySaver)
        UnregisterPowerSettingNotification(energySaver);
    if (showHook)
        UnhookWinEvent(showHook);
    if (moveHook)
        UnhookWinEvent(moveHook);
    ShowTaskbars();
    for (HWND hwnd : g_subclassed)
        if (IsWindow(hwnd))
            WindhawkUtils::RemoveWindowSubclassFromAnyThread(hwnd, TaskbarSubclassProc);
    g_subclassed.clear();
    HWND proxy = g_proxy;
    g_proxy = nullptr;
    DestroyWindow(proxy);
    UnregisterClass(EXPLORER_CLASS, inst);
    {
        std::lock_guard<std::mutex> guard(g_lock);
        for (TrayIcon& icon : g_icons)
            if (icon.icon)
                DestroyIcon(icon.icon);
        g_icons.clear();
    }
    g_wmi = nullptr;
    if (comReady)
        CoUninitialize();
    return 0;
}

// Where File Explorer opens to, for all of Windows. Windows keeps a choice of
// Home, This PC and Downloads; any other folder is the command of the new
// window of the "This PC" item of the current user. What the mod changed is
// noted in its storage and put back when it is turned off or set back to
// "As Windows sets it".
constexpr WCHAR ADVANCED_KEY[] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced";
constexpr WCHAR LAUNCHER_KEY[] = L"Software\\Classes\\CLSID\\{52205fd8-5dfb-447d-801a-d0b52f2e83e1}";

// The value of LaunchTo before the mod set it: 0 when there was none; -1 when
// the mod hasn't set it.
void SetLaunchTo(int value) {
    int before = Wh_GetIntValue(L"launchToBefore", -1);
    if (value) {
        if (before == -1) {
            DWORD old = 0, size = sizeof(old);
            if (RegGetValue(HKEY_CURRENT_USER, ADVANCED_KEY, L"LaunchTo", RRF_RT_REG_DWORD,
                            nullptr, &old, &size) != ERROR_SUCCESS)
                old = 0;
            Wh_SetIntValue(L"launchToBefore", (int)old);
        }
        DWORD data = (DWORD)value;
        RegSetKeyValue(HKEY_CURRENT_USER, ADVANCED_KEY, L"LaunchTo", REG_DWORD, &data,
                       sizeof(data));
    } else if (before != -1) {
        if (before) {
            DWORD data = (DWORD)before;
            RegSetKeyValue(HKEY_CURRENT_USER, ADVANCED_KEY, L"LaunchTo", REG_DWORD, &data,
                           sizeof(data));
        } else {
            RegDeleteKeyValue(HKEY_CURRENT_USER, ADVANCED_KEY, L"LaunchTo");
        }
        Wh_SetIntValue(L"launchToBefore", -1);
    }
}

// The folder, or none. The key is the mod's only when the mod made it.
void SetLaunchFolder(const std::wstring& folder) {
    bool ours = Wh_GetIntValue(L"launcherKey", 0);
    if (folder.empty()) {
        if (ours) {
            RegDeleteTree(HKEY_CURRENT_USER, LAUNCHER_KEY);
            RegDeleteKey(HKEY_CURRENT_USER, LAUNCHER_KEY);
            Wh_SetIntValue(L"launcherKey", 0);
        }
        return;
    }
    if (!ours) {
        HKEY existing;
        if (RegOpenKeyEx(HKEY_CURRENT_USER, LAUNCHER_KEY, 0, KEY_READ, &existing) ==
            ERROR_SUCCESS) {
            RegCloseKey(existing);
            Wh_Log(L"The File Explorer folder is set by something else, left as it is");
            return;
        }
        Wh_SetIntValue(L"launcherKey", 1);
    }
    std::wstring command = L"explorer.exe \"" + folder + L"\"";
    std::wstring key = std::wstring(LAUNCHER_KEY) + L"\\shell\\opennewwindow\\command";
    RegSetKeyValue(HKEY_CURRENT_USER, key.c_str(), nullptr, REG_SZ, command.c_str(),
                   (DWORD)((command.size() + 1) * sizeof(WCHAR)));
    // Empty: the command above is run, not the usual handler.
    RegSetKeyValue(HKEY_CURRENT_USER, key.c_str(), L"DelegateExecute", REG_SZ, L"",
                   sizeof(WCHAR));
}

void ApplyExplorerStart(bool off) {
    int launchTo = 0;
    std::wstring folder;
    if (!off) {
        PCWSTR opens = Wh_GetStringSetting(L"explorerOpens");
        if (!lstrcmpW(opens, L"home"))
            launchTo = 2;
        else if (!lstrcmpW(opens, L"thisPC"))
            launchTo = 1;
        else if (!lstrcmpW(opens, L"downloads"))
            launchTo = 3;
        else if (!lstrcmpW(opens, L"folder")) {
            PCWSTR path = Wh_GetStringSetting(L"explorerFolder");
            WCHAR expanded[MAX_PATH] = L"";
            if (ExpandEnvironmentStrings(path, expanded, MAX_PATH) && *expanded) {
                folder = expanded;
                // Not a quote escaped by a backslash at the end.
                if (folder.back() == L'\\')
                    folder += L'.';
                DWORD attributes = GetFileAttributes(folder.c_str());
                if (attributes == INVALID_FILE_ATTRIBUTES ||
                    !(attributes & FILE_ATTRIBUTE_DIRECTORY)) {
                    Wh_Log(L"Not a folder: %s", folder.c_str());
                    folder.clear();
                }
            }
            Wh_FreeStringSetting(path);
        }
        Wh_FreeStringSetting(opens);
    }
    SetLaunchTo(launchTo);
    SetLaunchFolder(folder);
}

bool Start() {
    ApplyExplorerStart(false);
    g_thread = CreateThread(nullptr, 0, ThreadProc, nullptr, 0, &g_threadId);
    return g_thread != nullptr;
}

void Stop() {
    ApplyExplorerStart(true);
    if (!g_thread)
        return;
    // Posting fails until the thread has created its message queue.
    while (!PostThreadMessage(g_threadId, WM_QUIT, 0, 0) &&
           WaitForSingleObject(g_thread, 10) == WAIT_TIMEOUT) {
    }
    WaitForSingleObject(g_thread, INFINITE);
    CloseHandle(g_thread);
    g_thread = nullptr;
}

void SettingsChanged() {
    ApplyExplorerStart(false);
    if (g_proxy)
        PostMessage(g_proxy, WM_TIMER, TIMER_TICK, 0);
}

}  // namespace explorer

////////////////////////////////////////////////////////////////////////////////
// The Start menu part. Everything runs on the Start menu's UI thread.

namespace start {

namespace wf = winrt::Windows::Foundation;
namespace wux = winrt::Windows::UI::Xaml;
namespace wuxc = winrt::Windows::UI::Xaml::Controls;
namespace wuxm = winrt::Windows::UI::Xaml::Media;
namespace wuc = winrt::Windows::UI::Core;

struct Icon {
    UINT32 key;
    UINT32 flags;
    std::wstring tip;
    std::vector<BYTE> px;
};

std::atomic<bool> g_unloading;
bool g_ready, g_darkTheme;
HWND g_client;
std::vector<Icon> g_icons;
winrt::event_token g_visibleToken, g_activatedToken;

// What the mod added to the Start menu or changed in it, to undo it.
winrt::weak_ref<wux::FrameworkElement> g_startFrame, g_powerButton;
winrt::weak_ref<wuxc::Panel> g_mainContent, g_powerParent;
wuxc::Border g_tray{nullptr};
wuxc::VariableSizedWrapGrid g_trayItems{nullptr};

// The quick controls.
struct Tile {
    wuxc::StackPanel root{nullptr};
    wuxc::Border back{nullptr};
    wuxc::Button button{nullptr};
    wuxc::FontIcon glyph{nullptr}, arrow{nullptr};
    // The name under the tile: pictures (characters of the icon font) and
    // text, next to each other in one line that moves as a whole.
    wuxc::StackPanel line{nullptr};
    wuxc::TextBlock pictures{nullptr}, label{nullptr};
    // Pictures with battery levels: pictures and text pieces in a row, since
    // the icon font has no digits and the text font no pictures.
    wuxc::StackPanel badges{nullptr};
    wuxm::TranslateTransform shift{nullptr};
    wuxm::Animation::Storyboard scroll{nullptr};
    std::wstring text;
};
Tile g_tiles[ACTION_COUNT];
wuxc::Slider g_volumeSlider{nullptr}, g_brightnessSlider{nullptr};
wux::FrameworkElement g_brightnessRow{nullptr}, g_volumeRow{nullptr};
wuxc::FontIcon g_volumeGlyph{nullptr};
wuxc::TextBlock g_batteryText{nullptr};
WireState g_state;
bool g_haveState, g_updatingQuick;
DWORD g_sliderMoved;

// The clock and the pinned apps.
bool g_compactOn;
double g_compactScale = 1;
void UpdateBattery();
void HeaderResized();
wuxc::StackPanel g_header{nullptr};
// The rows of the open windows, each a centered row of buttons.
wuxc::StackPanel g_taskItems{nullptr};
wuxc::Grid g_tileGrid{nullptr};
wuxc::TextBlock g_clock{nullptr};
wux::DispatcherTimer g_clockTimer{nullptr};
winrt::weak_ref<wuxc::ListViewBase> g_pinnedList;
winrt::event_token g_pinnedToken;
wuxc::StackPanel g_powerPanel{nullptr};
std::optional<wux::Thickness> g_frameMargin;
winrt::event_token g_frameSizeToken;
double g_trayHeight;
wux::DispatcherTimer g_retryTimer{nullptr};
int g_retries;

////////////////////////////////////////////////////////////////////////////////
// To Explorer.

// The Explorer part's window. Every Explorer process has one (folder windows
// can run in their own process); the one of the process with the taskbar is
// meant.
HWND FindExplorerPart() {
    DWORD shellPid = 0;
    GetWindowThreadProcessId(FindWindow(L"Shell_TrayWnd", nullptr), &shellPid);
    HWND proxy = nullptr, first = nullptr;
    while ((proxy = FindWindowEx(HWND_MESSAGE, proxy, EXPLORER_CLASS, nullptr)) != nullptr) {
        DWORD pid = 0;
        GetWindowThreadProcessId(proxy, &pid);
        if (pid == shellPid)
            return proxy;
        if (!first)
            first = proxy;
    }
    return shellPid ? nullptr : first;
}

void ToExplorer(UINT msg, WPARAM wp, LPARAM lp) {
    HWND proxy = FindExplorerPart();
    if (!proxy) {
        Wh_Log(L"The Explorer part wasn't found");
        return;
    }
    // Explorer, or the app it passes a click to, shows a window or a menu.
    DWORD pid = 0;
    GetWindowThreadProcessId(proxy, &pid);
    AllowSetForegroundWindow(pid);
    PostMessage(proxy, msg, wp, lp);
}

// The icon whose menu was asked for: the menu Explorer sends is shown at it.
winrt::weak_ref<wux::FrameworkElement> g_menuAnchor;
UINT32 g_menuKey;

// A right click on a tray icon or on a window of the row. It is reported in
// two ways (as a tap with the right button and as a request for a context
// menu): passed on once. Explorer answers with the menu to show, or, for an
// app whose menu can't be shown here, closes the Start menu so that the app's
// own menu is in front.
void SendRightClick(UINT32 key, int kind, wux::FrameworkElement const& anchor) {
    static DWORD lastTime;
    static UINT32 lastKey;
    DWORD now = GetTickCount();
    if (key == lastKey && now - lastTime < 500)
        return;
    lastKey = key;
    lastTime = now;
    g_menuAnchor = anchor;
    g_menuKey = key;
    ToExplorer(g_msgClick, key, kind);
}

////////////////////////////////////////////////////////////////////////////////
// The visual tree.

wux::FrameworkElement FindByName(wux::DependencyObject parent, const WCHAR* name, int depth) {
    if (!parent || depth <= 0)
        return nullptr;
    int count = wuxm::VisualTreeHelper::GetChildrenCount(parent);
    for (int i = 0; i < count; i++) {
        auto child = wuxm::VisualTreeHelper::GetChild(parent, i);
        if (auto fe = child.try_as<wux::FrameworkElement>())
            if (fe.Name() == name)
                return fe;
    }
    for (int i = 0; i < count; i++)
        if (auto found = FindByName(wuxm::VisualTreeHelper::GetChild(parent, i), name, depth - 1))
            return found;
    return nullptr;
}

// The colors of the cards and tiles, like those of the Windows quick settings
// in the light and in the dark theme.
wuxm::SolidColorBrush Argb(BYTE a, BYTE r, BYTE g, BYTE b) {
    return wuxm::SolidColorBrush(winrt::Windows::UI::ColorHelper::FromArgb(a, r, g, b));
}

wuxm::Brush CardBrush() {
    return g_darkTheme ? Argb(13, 255, 255, 255) : Argb(128, 255, 255, 255);
}

wuxm::Brush StrokeBrush() {
    return g_darkTheme ? Argb(26, 255, 255, 255) : Argb(22, 0, 0, 0);
}

wuxm::Brush TileBrush() {
    return g_darkTheme ? Argb(22, 255, 255, 255) : Argb(210, 255, 255, 255);
}

wuxc::Border MakeCard(wux::UIElement child) {
    wuxc::Border card;
    card.Child(child);
    card.CornerRadius({8, 8, 8, 8});
    card.Background(CardBrush());
    card.BorderBrush(StrokeBrush());
    card.BorderThickness({1, 1, 1, 1});
    card.Padding({12, 10, 12, 10});
    return card;
}

wuxc::Button MakeButton(wux::UIElement content, const WCHAR* tip) {
    wuxc::Button button;
    button.Width(40);
    button.Height(40);
    button.Padding({0, 0, 0, 0});
    button.Background(wuxm::SolidColorBrush(winrt::Windows::UI::Colors::Transparent()));
    button.BorderThickness({0, 0, 0, 0});
    button.CornerRadius({6, 6, 6, 6});
    // The button's own colors for "pointer over" and "pressed" would replace
    // the background, and a light icon on it couldn't be seen: a light veil
    // over whatever is behind the button instead.
    // Darkening in the light theme and lightening in the dark one, so it
    // shows on a gray tile and on one in the accent color alike.
    auto veil = [](BYTE alpha) {
        BYTE c = g_darkTheme ? 255 : 0;
        return winrt::box_value(
            wuxm::SolidColorBrush(winrt::Windows::UI::ColorHelper::FromArgb(alpha, c, c, c)));
    };
    button.Resources().Insert(winrt::box_value(L"ButtonBackgroundPointerOver"),
                              veil(g_darkTheme ? 44 : 34));
    button.Resources().Insert(winrt::box_value(L"ButtonBackgroundPressed"),
                              veil(g_darkTheme ? 76 : 62));
    button.Content(content);
    if (tip && *tip)
        wuxc::ToolTipService::SetToolTip(button, winrt::box_value(winrt::hstring(tip)));
    return button;
}

wuxc::FontIcon MakeGlyph(const WCHAR* glyph) {
    wuxc::FontIcon icon;
    icon.Glyph(glyph);
    icon.FontFamily(wuxm::FontFamily(L"Segoe Fluent Icons"));
    icon.FontSize(16);
    return icon;
}

wuxc::Button MakeActionButton(int action, const WCHAR* glyph) {
    wuxc::Button button = MakeButton(MakeGlyph(glyph), ActionName(action));
    button.Click([action](auto&&, auto&&) { ToExplorer(g_msgAction, action, 0); });
    return button;
}

////////////////////////////////////////////////////////////////////////////////
// The Start menu at the screen edge. Windows puts the Start menu's window
// above the place of the taskbar, also when the taskbar is hidden. Whenever
// the window is placed, by whatever does it, it is moved down by that gap.

struct CoreWindowInterop : IUnknown {
    virtual HRESULT STDMETHODCALLTYPE get_WindowHandle(HWND* hwnd) = 0;
    virtual HRESULT STDMETHODCALLTYPE put_MessageHandled(unsigned char value) = 0;
};
const IID IID_CoreWindowInterop = {
    0x45D64A29, 0xA63E, 0x4CB6, {0xB4, 0x98, 0x57, 0x81, 0xD2, 0x98, 0xCB, 0x4F}};

HWND g_coreHwnd;
bool g_coreSubclassed;
int g_edgeShift;  // how far the window was moved down, in pixels

bool EdgeOn() {
    return settings.startAtEdge && settings.hideTaskbar && !g_unloading;
}

// The gap between a window with this rectangle and the bottom of its monitor,
// when it is one of a taskbar's height; 0 otherwise.
int EdgeGap(const RECT& r) {
    HMONITOR mon = MonitorFromRect(&r, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi{sizeof(mi)};
    if (!GetMonitorInfo(mon, &mi))
        return 0;
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(mon, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    int gap = mi.rcMonitor.bottom - r.bottom;
    return gap > 0 && gap <= MulDiv(100, dpi, 96) ? gap : 0;
}

LRESULT CALLBACK CoreSubclassProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp, UINT_PTR id,
                                  DWORD_PTR) {
    if (msg == WM_WINDOWPOSCHANGING && EdgeOn()) {
        auto* pos = (WINDOWPOS*)lp;
        if ((pos->flags & (SWP_NOMOVE | SWP_NOSIZE)) != (SWP_NOMOVE | SWP_NOSIZE)) {
            RECT now{};
            GetWindowRect(hwnd, &now);
            int x = (pos->flags & SWP_NOMOVE) ? now.left : pos->x;
            int y = (pos->flags & SWP_NOMOVE) ? now.top : pos->y;
            int w = (pos->flags & SWP_NOSIZE) ? now.right - now.left : pos->cx;
            int h = (pos->flags & SWP_NOSIZE) ? now.bottom - now.top : pos->cy;
            if (int gap = EdgeGap({x, y, x + w, y + h})) {
                pos->x = x;
                pos->y = y + gap;
                pos->flags &= ~SWP_NOMOVE;
                g_edgeShift = gap;
            }
        }
    } else if (msg == WM_NCDESTROY) {
        RemoveWindowSubclass(hwnd, CoreSubclassProc, id);
        if (hwnd == g_coreHwnd) {
            g_coreHwnd = nullptr;
            g_coreSubclassed = false;
        }
    }
    return DefSubclassProc(hwnd, msg, wp, lp);
}

// The window as it is now: moved down, or back up when the option was turned
// off and the window is still where the mod put it.
void ApplyEdge() {
    HWND hwnd = g_coreHwnd;
    RECT r;
    if (!hwnd || !IsWindow(hwnd) || !GetWindowRect(hwnd, &r))
        return;
    const UINT flags = SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE;
    if (EdgeOn()) {
        if (int gap = EdgeGap(r)) {
            g_edgeShift = gap;
            SetWindowPos(hwnd, nullptr, r.left, r.top + gap, 0, 0, flags);
        }
        return;
    }
    int shift = g_edgeShift;
    g_edgeShift = 0;
    MONITORINFO mi{sizeof(mi)};
    if (shift > 0 && GetMonitorInfo(MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST), &mi) &&
        r.bottom == mi.rcMonitor.bottom)
        SetWindowPos(hwnd, nullptr, r.left, r.top - shift, 0, 0, flags);
}

void WatchCoreWindow(wuc::CoreWindow const& coreWindow) {
    winrt::com_ptr<CoreWindowInterop> interop;
    if (FAILED(winrt::get_unknown(coreWindow)->QueryInterface(IID_CoreWindowInterop,
                                                              interop.put_void())) ||
        !interop || FAILED(interop->get_WindowHandle(&g_coreHwnd)) || !g_coreHwnd) {
        g_coreHwnd = nullptr;
        Wh_Log(L"The Start menu's window wasn't found");
        return;
    }
    g_coreSubclassed = SetWindowSubclass(g_coreHwnd, CoreSubclassProc, 1, 0) != FALSE;
    if (!g_coreSubclassed)
        Wh_Log(L"The Start menu's window isn't watched: it is moved after it was placed");
}

void UnwatchCoreWindow() {
    ApplyEdge();
    if (g_coreHwnd && g_coreSubclassed)
        RemoveWindowSubclass(g_coreHwnd, CoreSubclassProc, 1);
    g_coreSubclassed = false;
    g_coreHwnd = nullptr;
}

////////////////////////////////////////////////////////////////////////////////
// Power buttons, next to the Start menu's own power button, which is hidden.

void RemovePower() {
    if (auto parent = g_powerParent.get()) {
        uint32_t index;
        if (g_powerPanel && parent.Children().IndexOf(g_powerPanel, index))
            parent.Children().RemoveAt(index);
    }
    if (auto button = g_powerButton.get())
        button.Visibility(wux::Visibility::Visible);
    g_powerPanel = nullptr;
    g_powerParent = nullptr;
    g_powerButton = nullptr;
}

void ApplyPower(wux::FrameworkElement content) {
    RemovePower();
    if (!settings.powerButtons || g_unloading)
        return;
    auto button = FindByName(content, L"PowerButton", 24);
    if (!button)
        return;
    auto parent = wuxm::VisualTreeHelper::GetParent(button).try_as<wuxc::Panel>();
    if (!parent)
        return;
    static const struct {
        int action;
        const WCHAR* glyph;
    } buttons[] = {
        {ACTION_LOCK, L"\uE72E"},     {ACTION_SIGNOUT, L"\uF3B1"},   {ACTION_SLEEP, L"\uE708"},
        {ACTION_HIBERNATE, L"\uE823"}, {ACTION_RESTART, L"\uE777"}, {ACTION_SHUTDOWN, L"\uE7E8"},
    };
    wuxc::StackPanel panel;
    panel.Orientation(wuxc::Orientation::Horizontal);
    panel.HorizontalAlignment(wux::HorizontalAlignment::Right);
    panel.VerticalAlignment(wux::VerticalAlignment::Center);
    panel.Spacing(4);
    for (const auto& b : buttons)
        if (settings.power[b.action])
            panel.Children().Append(MakeActionButton(b.action, b.glyph));
    if (!panel.Children().Size())
        return;
    // In the place of the power button, if its parent is a grid.
    if (auto fe = button.try_as<wux::FrameworkElement>()) {
        wuxc::Grid::SetRow(panel, wuxc::Grid::GetRow(fe));
        wuxc::Grid::SetColumn(panel, wuxc::Grid::GetColumn(fe));
        wuxc::Grid::SetColumnSpan(panel, wuxc::Grid::GetColumnSpan(fe));
    }
    parent.Children().Append(panel);
    button.Visibility(wux::Visibility::Collapsed);
    g_powerPanel = panel;
    g_powerParent = parent;
    g_powerButton = button;
}

////////////////////////////////////////////////////////////////////////////////
// The tray part: a panel in the lower part of the row that has the pinned
// apps. The pinned apps get a bottom margin of the panel's height, so they use
// the upper part and scroll there.

void ForgetQuick();

void RemoveTray() {
    if (auto frame = g_startFrame.get()) {
        if (g_frameSizeToken)
            frame.SizeChanged(g_frameSizeToken);
        if (g_frameMargin)
            frame.Margin(*g_frameMargin);
    }
    if (auto main = g_mainContent.get()) {
        uint32_t index;
        if (g_tray && main.Children().IndexOf(g_tray, index))
            main.Children().RemoveAt(index);
    }
    g_frameSizeToken = {};
    g_frameMargin.reset();
    g_tray = nullptr;
    g_trayItems = nullptr;
    ForgetQuick();
    g_startFrame = nullptr;
    g_mainContent = nullptr;
    g_trayHeight = 0;
}

void LayoutTray() {
    auto frame = g_startFrame.get();
    if (!frame || !g_tray || !g_frameMargin)
        return;
    // The height of the row: what the pinned apps have now, plus what the
    // tray part took from them.
    double total = frame.ActualHeight() + g_trayHeight;
    if (total < 120)
        return;
    double height = (double)(int)(total * settings.trayShare / 100);
    if (height == g_trayHeight)
        return;
    g_trayHeight = height;
    g_tray.Height(height);
    wux::Thickness m = *g_frameMargin;
    m.Bottom += height;
    frame.Margin(m);
}

////////////////////////////////////////////////////////////////////////////////
// The quick controls: a compact form of the Windows quick settings. Colors
// come from the theme, so the text is readable in the light and the dark one.

wuxm::Brush AccentBrush() {
    try {
        auto color = wux::Application::Current().Resources().Lookup(
            winrt::box_value(L"SystemAccentColor"));
        return wuxm::SolidColorBrush(winrt::unbox_value<winrt::Windows::UI::Color>(color));
    } catch (...) {
        return wuxm::SolidColorBrush(winrt::Windows::UI::ColorHelper::FromArgb(255, 0, 103, 192));
    }
}

// The color of a tile is on a border behind its button, so it stays when the
// pointer is over the button.
void SetTileActive(const Tile& tile, bool active) {
    if (!tile.button)
        return;
    if (active) {
        tile.back.Background(AccentBrush());
        tile.back.BorderBrush(AccentBrush());
        tile.glyph.Foreground(wuxm::SolidColorBrush(winrt::Windows::UI::Colors::White()));
        if (tile.arrow)
            tile.arrow.Foreground(wuxm::SolidColorBrush(winrt::Windows::UI::Colors::White()));
    } else {
        if (tile.arrow)
            tile.arrow.ClearValue(wuxc::IconElement::ForegroundProperty());
        tile.back.Background(TileBrush());
        tile.back.BorderBrush(StrokeBrush());
        tile.glyph.ClearValue(wuxc::IconElement::ForegroundProperty());
    }
}

// The name under a tile. One that fits is centered; a longer one moves through
// the box like a ticker: in at the right edge, out at the left one.
constexpr double LABEL_WIDTH = 76, LABEL_HEIGHT = 14;

void SetTileLabel(Tile& tile, const WCHAR* text) {
    if (!tile.label || tile.text == text)
        return;
    tile.text = text;
    // Characters of the icon font (the pictures of the Bluetooth devices) go
    // before the text, all of them, in a part of their own that is centered
    // on the text's line.
    std::wstring pictures, words;
    if (const WCHAR* split = wcschr(text, LABEL_SPLIT)) {
        // Given apart: the pictures with their battery levels, then the
        // names.
        pictures.assign(text, split);
        words = split + 1;
    } else {
        for (const WCHAR* c = text; *c; c++) {
            if (*c >= 0xE000 && *c <= 0xF8FF && words.empty()) {
                if (!pictures.empty())
                    pictures += L' ';
                pictures += *c;
            } else if (*c != L' ' || !words.empty()) {
                words += *c;
            }
        }
    }
    // Pictures with text among them (battery levels): each run of either in
    // a piece of its own, the pictures moved down to the middle of the text
    // as below. A space ends a device's part.
    bool mixed = std::any_of(pictures.begin(), pictures.end(), [](WCHAR c) {
        return c != L' ' && (c < 0xE000 || c > 0xF8FF);
    });
    tile.badges.Children().Clear();
    if (mixed) {
        size_t i = 0;
        while (i < pictures.size()) {
            if (pictures[i] == L' ') {
                i++;
                continue;
            }
            bool icon = pictures[i] >= 0xE000 && pictures[i] <= 0xF8FF;
            size_t end = i + 1;
            while (end < pictures.size() && pictures[end] != L' ' &&
                   (pictures[end] >= 0xE000 && pictures[end] <= 0xF8FF) == icon)
                end++;
            wuxc::TextBlock piece;
            piece.Text(pictures.substr(i, end - i));
            piece.VerticalAlignment(wux::VerticalAlignment::Center);
            if (icon) {
                piece.FontFamily(wuxm::FontFamily(L"Segoe Fluent Icons"));
                piece.FontSize(11);
                wuxm::TranslateTransform down;
                down.Y(2);
                piece.RenderTransform(down);
                piece.Margin({1, 0, 1, 0});
            } else {
                piece.FontSize(10);
            }
            // Room before the next device.
            if (end < pictures.size() && pictures[end] == L' ')
                piece.Margin({piece.Margin().Left, 0, 4, 0});
            tile.badges.Children().Append(piece);
            i = end;
        }
    }
    tile.badges.Visibility(mixed ? wux::Visibility::Visible : wux::Visibility::Collapsed);
    if (mixed)
        pictures.clear();
    tile.pictures.Text(pictures);
    tile.pictures.Visibility(pictures.empty() ? wux::Visibility::Collapsed
                                              : wux::Visibility::Visible);
    tile.label.Text(words);
    tile.line.Measure({100000.f, 100000.f});
    double width = tile.line.DesiredSize().Width;
    // A name that changes while it scrolls (the devices are looked up again
    // every few seconds) goes on from where it is, not from its beginning.
    std::optional<wf::TimeSpan> elapsed;
    if (tile.scroll) {
        elapsed = tile.scroll.GetCurrentTime();
        tile.scroll.Stop();
    }
    tile.scroll = nullptr;
    if (width <= LABEL_WIDTH) {
        tile.shift.X((LABEL_WIDTH - width) / 2);
        return;
    }
    // From its start, the first picture in full: a moment there, then
    // moving out to the left, in again from the right, and so on. 56 pixels
    // a second.
    auto at = [](double ms) {
        return wuxm::Animation::KeyTimeHelper::FromTimeSpan(
            std::chrono::milliseconds((int64_t)ms));
    };
    double rest = 1200, out = width * 1000 / 56, in = LABEL_WIDTH * 1000 / 56;
    wuxm::Animation::DoubleAnimationUsingKeyFrames move;
    auto frame = [&](bool jump, double value, double ms) {
        if (jump) {
            wuxm::Animation::DiscreteDoubleKeyFrame key;
            key.Value(value);
            key.KeyTime(at(ms));
            move.KeyFrames().Append(key);
        } else {
            wuxm::Animation::LinearDoubleKeyFrame key;
            key.Value(value);
            key.KeyTime(at(ms));
            move.KeyFrames().Append(key);
        }
    };
    // Each step at its own time: two at the same time can be taken in either
    // order, and the jump back to the right would come before the move out.
    frame(true, 0, 0);
    frame(false, 0, rest);
    frame(false, -width, rest + out);
    frame(true, LABEL_WIDTH, rest + out + 1);
    frame(false, 0, rest + out + 1 + in);
    move.RepeatBehavior(wuxm::Animation::RepeatBehaviorHelper::Forever());
    wuxm::Animation::Storyboard scroll;
    wuxm::Animation::Storyboard::SetTarget(move, tile.shift);
    wuxm::Animation::Storyboard::SetTargetProperty(move, L"X");
    scroll.Children().Append(move);
    scroll.Begin();
    if (elapsed)
        scroll.Seek(*elapsed);
    tile.scroll = scroll;
}

// pageAction: for a tile with an arrow that opens a page, as the Wi-Fi and
// Bluetooth buttons of Windows have; -1 for none.
Tile MakeTile(int action, const WCHAR* glyph, int pageAction) {
    Tile tile;
    tile.glyph = MakeGlyph(glyph);
    tile.glyph.FontSize(13);
    // The name is under the tile; a tooltip would cover the tiles around it.
    tile.button = MakeButton(tile.glyph, nullptr);
    tile.button.Width(pageAction < 0 ? 60 : 40);
    tile.button.Height(28);
    tile.button.Click([action](auto&&, auto&&) { ToExplorer(g_msgAction, action, 0); });
    wuxc::StackPanel parts;
    parts.Orientation(wuxc::Orientation::Horizontal);
    parts.Children().Append(tile.button);
    if (pageAction >= 0) {
        tile.arrow = MakeGlyph(L"\uE76C");
        tile.arrow.FontSize(9);
        wuxc::Button more = MakeButton(tile.arrow, nullptr);
        more.Width(20);
        more.Height(28);
        more.Click([pageAction](auto&&, auto&&) { ToExplorer(g_msgAction, pageAction, 0); });
        parts.Children().Append(more);
    }
    tile.back = wuxc::Border();
    tile.back.Width(62);
    tile.back.Height(30);
    tile.back.BorderThickness({1, 1, 1, 1});
    tile.back.CornerRadius({7, 7, 7, 7});
    tile.back.HorizontalAlignment(wux::HorizontalAlignment::Center);
    tile.back.Child(parts);
    tile.pictures = wuxc::TextBlock();
    tile.pictures.FontFamily(wuxm::FontFamily(L"Segoe Fluent Icons"));
    tile.pictures.FontSize(11);
    tile.pictures.Margin({0, 0, 4, 0});
    tile.pictures.VerticalAlignment(wux::VerticalAlignment::Center);
    tile.pictures.Visibility(wux::Visibility::Collapsed);
    // The pictures of the icon font sit higher in their line than letters
    // do: moved down to the middle of the text.
    wuxm::TranslateTransform down;
    down.Y(2);
    tile.pictures.RenderTransform(down);
    tile.label = wuxc::TextBlock();
    tile.label.FontSize(10);
    tile.label.VerticalAlignment(wux::VerticalAlignment::Center);
    tile.line = wuxc::StackPanel();
    tile.line.Orientation(wuxc::Orientation::Horizontal);
    tile.line.Height(LABEL_HEIGHT);
    tile.badges = wuxc::StackPanel();
    tile.badges.Orientation(wuxc::Orientation::Horizontal);
    tile.badges.VerticalAlignment(wux::VerticalAlignment::Center);
    tile.badges.Margin({0, 0, 4, 0});
    tile.badges.Visibility(wux::Visibility::Collapsed);
    tile.line.Children().Append(tile.pictures);
    tile.line.Children().Append(tile.badges);
    tile.line.Children().Append(tile.label);
    tile.shift = wuxm::TranslateTransform();
    tile.line.RenderTransform(tile.shift);
    wuxc::Canvas box;
    box.Width(LABEL_WIDTH);
    box.Height(LABEL_HEIGHT);
    box.Margin({0, 2, 0, 0});
    box.HorizontalAlignment(wux::HorizontalAlignment::Center);
    wuxm::RectangleGeometry clip;
    clip.Rect({0, 0, (float)LABEL_WIDTH, (float)LABEL_HEIGHT});
    box.Clip(clip);
    box.Children().Append(tile.line);
    tile.root = wuxc::StackPanel();
    tile.root.Children().Append(tile.back);
    tile.root.Children().Append(box);
    SetTileLabel(tile, ActionName(action));
    SetTileActive(tile, false);
    return tile;
}

wuxc::ScrollViewer MakeScroll(wux::UIElement child) {
    wuxc::ScrollViewer scroll;
    scroll.HorizontalScrollMode(wuxc::ScrollMode::Disabled);
    scroll.HorizontalScrollBarVisibility(wuxc::ScrollBarVisibility::Disabled);
    scroll.VerticalScrollMode(wuxc::ScrollMode::Auto);
    scroll.VerticalScrollBarVisibility(wuxc::ScrollBarVisibility::Auto);
    scroll.Content(child);
    return scroll;
}

wuxc::Slider MakeSlider(int action) {
    wuxc::Slider slider;
    slider.Minimum(0);
    slider.Maximum(100);
    slider.StepFrequency(1);
    slider.VerticalAlignment(wux::VerticalAlignment::Center);
    slider.ValueChanged([action](auto&&, wuxc::Primitives::RangeBaseValueChangedEventArgs const& e) {
        if (g_updatingQuick)
            return;
        g_sliderMoved = GetTickCount();
        ToExplorer(g_msgAction, action, (LPARAM)(int)(e.NewValue() + 0.5));
    });
    return slider;
}

wuxc::Grid MakeSliderRow(wux::UIElement lead, wuxc::Slider slider, wux::FrameworkElement end) {
    wuxc::Grid row;
    wuxc::ColumnDefinition first, second, third;
    first.Width(wux::GridLengthHelper::Auto());
    second.Width(wux::GridLengthHelper::FromValueAndType(1, wux::GridUnitType::Star));
    third.Width(wux::GridLengthHelper::Auto());
    row.ColumnDefinitions().Append(first);
    row.ColumnDefinitions().Append(second);
    row.ColumnDefinitions().Append(third);
    wuxc::Grid::SetColumn(slider, 1);
    row.Children().Append(lead);
    row.Children().Append(slider);
    if (end) {
        wuxc::Grid::SetColumn(end, 2);
        row.Children().Append(end);
    }
    return row;
}

void UpdateQuick() {
    if (!g_haveState || !g_volumeSlider)
        return;
    g_updatingQuick = true;
    // A slider that is being dragged isn't pulled back by an older value.
    bool sliding = GetTickCount() - g_sliderMoved < 1500;
    auto show = [](wux::UIElement element, bool visible) {
        if (element)
            element.Visibility(visible ? wux::Visibility::Visible : wux::Visibility::Collapsed);
    };
    show(g_volumeRow, g_state.volume >= 0);
    show(g_brightnessRow, g_state.brightness >= 0);
    if (!sliding && g_state.volume >= 0)
        g_volumeSlider.Value(g_state.volume);
    if (!sliding && g_state.brightness >= 0)
        g_brightnessSlider.Value(g_state.brightness);
    g_volumeGlyph.Glyph(g_state.muted || g_state.volume == 0 ? L"\uE74F" : L"\uE767");

    // A tile is shown when its feature exists here, and is in the accent
    // color while the feature is on.
    auto tile = [&](int action, int state, bool hideWithout) {
        show(g_tiles[action].root, !hideWithout || state >= 0);
        SetTileActive(g_tiles[action], state == 1);
    };
    tile(ACTION_TOGGLE_WIFI, g_state.wifi, true);
    tile(ACTION_TOGGLE_BLUETOOTH, g_state.bluetooth, true);
    tile(ACTION_AIRPLANE, g_state.airplane, true);
    tile(ACTION_HOTSPOT, g_state.hotspot, true);
    tile(ACTION_NIGHT_LIGHT, g_state.nightLight, false);
    tile(ACTION_ENERGY_SAVER, g_state.energySaver, false);
    tile(ACTION_VPN, g_state.vpn, false);
    tile(ACTION_NEARBY_SHARING, g_state.nearby, false);
    WCHAR ssid[65]{}, vpn[65]{};
    memcpy(ssid, g_state.ssid, sizeof(g_state.ssid));
    memcpy(vpn, g_state.vpnName, sizeof(g_state.vpnName));
    SetTileLabel(g_tiles[ACTION_TOGGLE_WIFI], g_state.wifi == 1 && ssid[0] ? ssid : L"Wi-Fi");
    SetTileLabel(g_tiles[ACTION_VPN], g_state.vpn == 1 && vpn[0] ? vpn : L"VPN");
    WCHAR devices[ARRAYSIZE(g_state.btDevices) + 1]{};
    memcpy(devices, g_state.btDevices, sizeof(g_state.btDevices));
    SetTileLabel(g_tiles[ACTION_TOGGLE_BLUETOOTH],
                 g_state.bluetooth == 1 && devices[0] ? devices : L"Bluetooth");

    // Five in a row, the ones that are shown one after the other.
    if (g_tileGrid) {
        int index = 0;
        for (auto child : g_tileGrid.Children()) {
            auto element = child.try_as<wux::FrameworkElement>();
            if (!element || element.Visibility() != wux::Visibility::Visible)
                continue;
            wuxc::Grid::SetColumn(element, index % 5);
            wuxc::Grid::SetRow(element, index / 5);
            index++;
        }
    }
    g_updatingQuick = false;
}

wux::FrameworkElement BuildQuick() {
    // Five in a row, of the same width.
    wuxc::Grid tiles;
    for (int i = 0; i < 5; i++) {
        wuxc::ColumnDefinition column;
        column.Width(wux::GridLengthHelper::FromValueAndType(1, wux::GridUnitType::Star));
        tiles.ColumnDefinitions().Append(column);
    }
    for (int i = 0; i < 3; i++) {
        wuxc::RowDefinition row;
        row.Height(wux::GridLengthHelper::Auto());
        tiles.RowDefinitions().Append(row);
    }
    g_tileGrid = tiles;
    int index = 0;
    // In the order of the Windows quick settings.
    static const struct {
        int action;
        const WCHAR* glyph;
        int pageAction;
    } all[] = {
        {ACTION_TOGGLE_WIFI, L"\uE701", ACTION_PAGE_WIFI},
        {ACTION_VPN, L"\uE705", -1},
        {ACTION_TOGGLE_BLUETOOTH, L"\uE702", ACTION_PAGE_BLUETOOTH},
        {ACTION_CAST, L"\uEC15", -1},
        {ACTION_ENERGY_SAVER, L"\uEBB5", -1},
        {ACTION_NEARBY_SHARING, L"\uE72D", -1},
        {ACTION_AIRPLANE, L"\uE709", -1},
        {ACTION_HOTSPOT, L"\uE88A", -1},
        {ACTION_PROJECT, L"\uEBC6", -1},
        {ACTION_NIGHT_LIGHT, L"\uF08C", -1},
    };
    for (const auto& t : all) {
        g_tiles[t.action] = MakeTile(t.action, t.glyph, t.pageAction);
        g_tiles[t.action].root.Margin({0, 0, 0, 6});
        wuxc::Grid::SetColumn(g_tiles[t.action].root, index % 5);
        wuxc::Grid::SetRow(g_tiles[t.action].root, index / 5);
        index++;
        tiles.Children().Append(g_tiles[t.action].root);
    }

    wuxc::FontIcon sun = MakeGlyph(L"\uE706");
    sun.FontSize(14);
    sun.Margin({6, 0, 10, 0});
    sun.VerticalAlignment(wux::VerticalAlignment::Center);
    g_brightnessSlider = MakeSlider(ACTION_SET_BRIGHTNESS);
    g_brightnessRow = MakeSliderRow(sun, g_brightnessSlider, nullptr);

    g_volumeGlyph = MakeGlyph(L"\uE767");
    g_volumeGlyph.FontSize(14);
    wuxc::Button mute = MakeButton(g_volumeGlyph, ActionName(ACTION_TOGGLE_MUTE));
    mute.Width(26);
    mute.Height(26);
    mute.Margin({0, 0, 4, 0});
    mute.Click([](auto&&, auto&&) { ToExplorer(g_msgAction, ACTION_TOGGLE_MUTE, 0); });
    g_volumeSlider = MakeSlider(ACTION_SET_VOLUME);
    g_volumeRow = MakeSliderRow(mute, g_volumeSlider, nullptr);

    // After the sliders, one above the other and alike: Settings, and the
    // Sound page of Settings.
    auto side = [](const WCHAR* glyph, int action) {
        wuxc::FontIcon icon = MakeGlyph(glyph);
        icon.FontSize(14);
        wuxc::Button button = MakeButton(icon, ActionName(action));
        button.Width(30);
        button.Height(26);
        button.Margin({4, 0, 0, 0});
        button.VerticalAlignment(wux::VerticalAlignment::Center);
        button.Click([action](auto&&, auto&&) { ToExplorer(g_msgAction, action, 0); });
        return button;
    };
    wuxc::Button gear = side(L"\uE713", ACTION_SETTINGS);
    wuxc::Button output = side(L"\uE7F6", ACTION_PAGE_SOUND);

    // The sliders stay at the bottom; the buttons scroll above them. The two
    // buttons keep their place when a slider isn't shown.
    wuxc::Grid sliders;
    sliders.Margin({0, 6, 0, 4});
    wuxc::ColumnDefinition wide, narrow;
    wide.Width(wux::GridLengthHelper::FromValueAndType(1, wux::GridUnitType::Star));
    narrow.Width(wux::GridLengthHelper::Auto());
    sliders.ColumnDefinitions().Append(wide);
    sliders.ColumnDefinitions().Append(narrow);
    for (int i = 0; i < 2; i++) {
        wuxc::RowDefinition row;
        row.Height(wux::GridLengthHelper::Auto());
        row.MinHeight(30);
        sliders.RowDefinitions().Append(row);
    }
    wuxc::Grid::SetRow(g_volumeRow, 1);
    wuxc::Grid::SetColumn(gear, 1);
    wuxc::Grid::SetRow(output, 1);
    wuxc::Grid::SetColumn(output, 1);
    sliders.Children().Append(g_brightnessRow);
    sliders.Children().Append(gear);
    sliders.Children().Append(g_volumeRow);
    sliders.Children().Append(output);

    wuxc::Grid panel;
    wuxc::RowDefinition above, below;
    above.Height(wux::GridLengthHelper::FromValueAndType(1, wux::GridUnitType::Star));
    below.Height(wux::GridLengthHelper::Auto());
    panel.RowDefinitions().Append(above);
    panel.RowDefinitions().Append(below);
    wuxc::ScrollViewer scroll = MakeScroll(tiles);
    wuxc::Grid::SetRow(sliders, 1);
    panel.Children().Append(scroll);
    panel.Children().Append(sliders);
    UpdateQuick();
    return panel;
}

void ForgetQuick() {
    for (Tile& tile : g_tiles) {
        if (tile.scroll)
            tile.scroll.Stop();
        tile = {};
    }
    g_volumeSlider = nullptr;
    g_brightnessSlider = nullptr;
    g_brightnessRow = nullptr;
    g_volumeRow = nullptr;
    g_volumeGlyph = nullptr;
    g_tileGrid = nullptr;
}

// An icon drawn for a dark taskbar is white, and can't be seen on a light
// Start menu (and the other way round): how light the icon is, 0 to 255.
int IconLightness(const std::vector<BYTE>& px) {
    double sum = 0, weight = 0;
    for (size_t i = 0; i + 3 < px.size(); i += 4) {
        int a = px[i + 3];
        if (a < 32)
            continue;
        // Premultiplied colors.
        sum += 0.114 * px[i] + 0.587 * px[i + 1] + 0.299 * px[i + 2];
        weight += a / 255.0;
    }
    return weight > 0 ? (int)(sum / weight) : 128;
}

wuxc::Image MakeImage(const Icon& icon) {
    wuxm::Imaging::WriteableBitmap bitmap(ICON_PX, ICON_PX);
    auto access = bitmap.PixelBuffer().as<::Windows::Storage::Streams::IBufferByteAccess>();
    BYTE* bytes = nullptr;
    if (SUCCEEDED(access->Buffer(&bytes)) && bytes && icon.px.size() == ICON_PX * ICON_PX * 4)
        memcpy(bytes, icon.px.data(), icon.px.size());
    bitmap.Invalidate();
    wuxc::Image image;
    image.Width(20);
    image.Height(20);
    image.Source(bitmap);
    return image;
}

// A backdrop for an icon that couldn't be seen on the Start menu as it is.
void SetIconBackdrop(wuxc::Border const& back, const Icon& icon) {
    int lightness = IconLightness(icon.px);
    if (!g_darkTheme && lightness > 200)
        back.Background(
            wuxm::SolidColorBrush(winrt::Windows::UI::ColorHelper::FromArgb(255, 72, 72, 72)));
    else if (g_darkTheme && lightness < 56)
        back.Background(
            wuxm::SolidColorBrush(winrt::Windows::UI::ColorHelper::FromArgb(255, 212, 212, 212)));
    else
        back.Background(nullptr);
}

// A new picture for a tray icon that is shown. The button stays, so it keeps
// the keyboard focus and the pointer (a button that is taken away hands the
// focus to the next one, which shows a frame around it), and a menu that was
// asked for at it can still be shown there.
bool RefreshIconButton(wux::UIElement const& element, const Icon& icon) {
    auto back = element.try_as<wuxc::Border>();
    auto button = back ? back.Child().try_as<wuxc::Button>() : nullptr;
    if (!button)
        return false;
    button.Content(MakeImage(icon));
    SetIconBackdrop(back, icon);
    return true;
}

wux::FrameworkElement MakeIconButton(const Icon& icon) {
    wuxc::Image image = MakeImage(icon);

    wuxc::Button button = MakeButton(image, icon.tip.c_str());
    button.Width(36);
    button.Height(36);
    wuxc::Border back;
    back.Width(36);
    back.Height(36);
    back.CornerRadius({6, 6, 6, 6});
    back.Child(button);
    SetIconBackdrop(back, icon);
    UINT32 key = icon.key;
    // Explorer takes a second click soon after the first as a double click.
    button.Click([key](auto&&, auto&&) { ToExplorer(g_msgClick, key, CLICK_LEFT); });
    button.RightTapped(
        [key](wf::IInspectable const& sender, wux::Input::RightTappedRoutedEventArgs const& e) {
            e.Handled(true);
            SendRightClick(key, CLICK_RIGHT, sender.try_as<wux::FrameworkElement>());
        });
    // Without this the Start menu shows its own menu ("Start settings").
    button.ContextRequested(
        [key](wf::IInspectable const& sender, wux::Input::ContextRequestedEventArgs const& e) {
            e.Handled(true);
            SendRightClick(key, CLICK_RIGHT, sender.try_as<wux::FrameworkElement>());
        });
    return back;
}

// Shows a new list in a panel that shows the old one. What didn't change stays
// as it is, so nothing flickers or loses the pointer: only an element whose
// picture changed is made again, and a tooltip that changed is set. False when
// the lists aren't of the same things; the panel is filled again then.
template <typename Make, typename Refresh>
bool UpdateItems(wuxc::Panel const& panel, uint32_t lead, const std::vector<Icon>& before,
                 const std::vector<Icon>& now, Make make, Refresh refresh) {
    auto items = panel.Children();
    if (before.size() != now.size() || items.Size() != lead + now.size())
        return false;
    for (size_t i = 0; i < now.size(); i++)
        if (before[i].key != now[i].key)
            return false;
    for (size_t i = 0; i < now.size(); i++) {
        uint32_t index = lead + (uint32_t)i;
        if (before[i].px != now[i].px || before[i].flags != now[i].flags) {
            if (!refresh(items.GetAt(index), now[i]))
                items.SetAt(index, make(now[i]));
        }
        if (before[i].tip != now[i].tip) {
            // The button has the tooltip; a tray icon's button is in a frame.
            wux::DependencyObject owner = items.GetAt(index);
            if (auto frame = owner.try_as<wuxc::Border>())
                owner = frame.Child();
            if (owner)
                wuxc::ToolTipService::SetToolTip(owner,
                                                 winrt::box_value(winrt::hstring(now[i].tip)));
        }
    }
    return true;
}

void FillTray(const std::vector<Icon>* before = nullptr) {
    if (!g_trayItems)
        return;
    auto items = g_trayItems.Children();
    // The fixed buttons before the icons: the quick settings (without the
    // quick controls), the notifications, the on-screen keyboard.
    uint32_t lead = !settings.systemButtons ? 0 : settings.quickControls ? 2 : 3;
    if (before && UpdateItems(
                      g_trayItems, lead, *before, g_icons,
                      [](const Icon& icon) { return MakeIconButton(icon).as<wux::UIElement>(); },
                      RefreshIconButton))
        return;
    items.Clear();
    if (settings.systemButtons) {
        // The quick controls stand in for the quick settings.
        if (!settings.quickControls)
            items.Append(MakeActionButton(ACTION_QUICK_SETTINGS, L"\uE9E9"));
        items.Append(MakeActionButton(ACTION_NOTIFICATIONS, L"\uEA8F"));
        items.Append(MakeActionButton(ACTION_KEYBOARD, L"\uE765"));
    }
    for (const Icon& icon : g_icons) {
        try {
            items.Append(MakeIconButton(icon));
        } catch (winrt::hresult_error const& e) {
            Wh_Log(L"A tray icon wasn't added: %08X", (unsigned)e.code());
        }
    }
}

void ApplyTray(wux::FrameworkElement content) {
    bool on = settings.trayInStart && !g_unloading;
    auto main = g_mainContent.get();
    auto frame = g_startFrame.get();
    // The Start menu builds its content again at times: start over then.
    if (g_tray && (!main || !frame || !wuxm::VisualTreeHelper::GetParent(g_tray)))
        RemoveTray();
    if (!on) {
        RemoveTray();
        return;
    }
    if (!g_tray) {
        auto mainElement = FindByName(content, L"MainContent", 8);
        main = mainElement ? mainElement.try_as<wuxc::Panel>() : nullptr;
        frame = main ? FindByName(main, L"StartFrame", 2) : nullptr;
        if (!main || !frame)
            return;

        wuxc::VariableSizedWrapGrid items;
        items.Orientation(wuxc::Orientation::Horizontal);
        items.ItemWidth(40);
        items.ItemHeight(40);
        wuxc::ScrollViewer iconsScroll = MakeScroll(items);
        wuxc::Border icons = MakeCard(iconsScroll);

        // Two columns, each scrolling on its own: the quick controls in two
        // thirds of the width, the tray icons in one third.
        wuxc::Grid columns;
        if (settings.quickControls) {
            wuxc::ColumnDefinition wide, narrow;
            wide.Width(wux::GridLengthHelper::FromValueAndType(2, wux::GridUnitType::Star));
            narrow.Width(wux::GridLengthHelper::FromValueAndType(1, wux::GridUnitType::Star));
            columns.ColumnDefinitions().Append(wide);
            columns.ColumnDefinitions().Append(narrow);
            wuxc::Border quick = MakeCard(BuildQuick());
            quick.Margin({0, 0, 8, 0});
            columns.Children().Append(quick);
            wuxc::Grid::SetColumn(icons, 1);
        }
        columns.Children().Append(icons);
        wuxc::Border tray;
        tray.Child(columns);
        // The Start menu's own menu isn't for this part.
        tray.ContextRequested([](auto&&, wux::Input::ContextRequestedEventArgs const& e) {
            e.Handled(true);
        });
        tray.VerticalAlignment(wux::VerticalAlignment::Bottom);
        tray.HorizontalAlignment(wux::HorizontalAlignment::Stretch);
        tray.Padding({20, 8, 20, 10});
        tray.Height(0);
        wuxc::Grid::SetRow(tray, wuxc::Grid::GetRow(frame));
        wuxc::Grid::SetRowSpan(tray, wuxc::Grid::GetRowSpan(frame));
        wuxc::Grid::SetColumn(tray, wuxc::Grid::GetColumn(frame));
        wuxc::Grid::SetColumnSpan(tray, wuxc::Grid::GetColumnSpan(frame));
        main.Children().Append(tray);

        g_tray = tray;
        g_trayItems = items;
        g_mainContent = main;
        g_startFrame = frame;
        g_frameMargin = frame.Margin();
        g_trayHeight = 0;
        g_frameSizeToken = frame.SizeChanged([](auto&&, auto&&) {
            if (!g_unloading)
                LayoutTray();
        });
        FillTray();
    }
    // The share may have changed.
    double total = frame.ActualHeight() + g_trayHeight;
    if ((double)(int)(total * settings.trayShare / 100) != g_trayHeight)
        LayoutTray();
}

////////////////////////////////////////////////////////////////////////////////
// The header above the pinned apps. Its first line has the time and the date
// at the left end and the battery level at the right end, in place of the
// "Pinned" title and the "Show all" button. Below it is a row with the open
// windows, like the buttons of the taskbar.

winrt::weak_ref<wux::FrameworkElement> g_showAll;
std::vector<winrt::weak_ref<wux::UIElement>> g_hiddenTitles;
double g_headerInset;
int64_t g_showAllToken;
bool g_showAllWasVisible, g_headerHasClock, g_headerHasTaskManager;
std::vector<Icon> g_tasks;
wuxc::TextBlock g_dateText{nullptr};
wuxc::FontIcon g_batteryGlyph{nullptr};
wuxc::Grid g_headerLine{nullptr};
wuxc::Border g_headerRule{nullptr}, g_taskRule{nullptr};
// Where the pinned apps start, measured from the left end of the header; -1
// until it was measured.
double g_headerLeft = -1;

// The header's parts start where the pinned apps start: the texts where the
// first picture is, the lines a little before it.
void AlignHeader() {
    double cell = g_headerLeft >= 0 ? g_headerLeft : g_headerInset - 8;
    if (cell < 0)
        cell = 0;
    if (g_headerLine)
        g_headerLine.Margin({cell + 8, 0, cell + 8, 6});
    if (g_headerRule)
        g_headerRule.Margin({cell + 4, 0, cell + 4, 6});
    if (g_taskItems)
        g_taskItems.Margin({cell, 0, cell, 0});
    if (g_taskRule)
        g_taskRule.Margin({cell + 4, 4, cell + 4, 0});
}

// A thin line that ends a part of the header.
wuxc::Border MakeRule() {
    wuxc::Border rule;
    rule.Height(1);
    rule.Background(g_darkTheme ? Argb(40, 255, 255, 255) : Argb(34, 0, 0, 0));
    rule.IsHitTestVisible(false);
    return rule;
}

void UpdateClock() {
    if (!g_clock)
        return;
    WCHAR time[64] = L"", date[64] = L"";
    GetTimeFormatEx(nullptr, TIME_NOSECONDS, nullptr, nullptr, time, 64);
    GetDateFormatEx(nullptr, 0, nullptr, L"M' / 'd' / 'yyyy' ('MMMM', 'dddd')'", date, 64,
                    nullptr);
    if (g_clock.Text() != time)
        g_clock.Text(time);
    if (g_dateText && g_dateText.Text() != date)
        g_dateText.Text(date);
}

void UpdateBattery() {
    if (!g_batteryText)
        return;
    bool has = g_haveState && g_state.battery >= 0;
    auto visibility = has ? wux::Visibility::Visible : wux::Visibility::Collapsed;
    g_batteryText.Visibility(visibility);
    if (g_batteryGlyph)
        g_batteryGlyph.Visibility(visibility);
    if (!has)
        return;
    WCHAR text[16];
    swprintf_s(text, L"%d%%", g_state.battery);
    if (g_batteryText.Text() != text)
        g_batteryText.Text(text);
    if (g_batteryGlyph) {
        // The battery pictures of the icon font, in steps of ten percent: one
        // set for a battery that is used and one for a battery that charges.
        int step = (g_state.battery + 5) / 10;
        step = step < 0 ? 0 : step > 10 ? 10 : step;
        WCHAR code;
        if (g_state.charging)
            code = step == 10 ? 0xEA93 : step == 9 ? 0xE83E : (WCHAR)(0xE85A + step);
        else
            code = step == 10 ? 0xE83F : (WCHAR)(0xE850 + step);
        WCHAR glyph[2] = {code, 0};
        if (g_batteryGlyph.Glyph() != glyph)
            g_batteryGlyph.Glyph(glyph);
    }
}

wuxc::Button MakeTaskButton(const Icon& task) {
    // A window without an icon of its own gets a plain one.
    bool empty = true;
    for (size_t i = 3; i < task.px.size() && empty; i += 4)
        empty = task.px[i] == 0;
    wux::UIElement picture{nullptr};
    if (empty)
        picture = MakeGlyph(L"\uE737");
    else
        picture = MakeImage(task);
    // A line under the icon, as on the taskbar: a wider one in the accent
    // color for the window that was used last.
    bool active = (task.flags & ICON_ACTIVE) != 0;
    wuxc::Border line;
    line.Width(active ? 16 : 6);
    line.Height(3);
    line.CornerRadius({1.5, 1.5, 1.5, 1.5});
    line.HorizontalAlignment(wux::HorizontalAlignment::Center);
    line.VerticalAlignment(wux::VerticalAlignment::Bottom);
    line.Margin({0, 0, 0, 1});
    line.IsHitTestVisible(false);
    // An app that is only pinned has no line, as on the taskbar.
    if (task.flags & ICON_PINNED)
        line.Visibility(wux::Visibility::Collapsed);
    if (active)
        line.Background(AccentBrush());
    else
        line.Background(g_darkTheme ? Argb(150, 255, 255, 255) : Argb(120, 0, 0, 0));
    wuxc::Grid content;
    content.Width(36);
    content.Height(36);
    content.Children().Append(picture);
    content.Children().Append(line);

    wuxc::Button button = MakeButton(content, task.tip.c_str());
    button.Width(36);
    button.Height(36);
    // A cell of the size of a cell of the pinned apps.
    button.Margin({2, 2, 2, 2});
    UINT32 key = task.key;
    button.Click([key](auto&&, auto&&) { ToExplorer(g_msgClick, key, CLICK_TASK); });
    // The menu of the window, as its taskbar button has one, in place of the
    // Start menu's own menu. Explorer puts it together.
    button.RightTapped(
        [key](wf::IInspectable const& sender, wux::Input::RightTappedRoutedEventArgs const& e) {
            e.Handled(true);
            SendRightClick(key, CLICK_TASK_MENU, sender.try_as<wux::FrameworkElement>());
        });
    button.ContextRequested(
        [key](wf::IInspectable const& sender, wux::Input::ContextRequestedEventArgs const& e) {
            e.Handled(true);
            SendRightClick(key, CLICK_TASK_MENU, sender.try_as<wux::FrameworkElement>());
        });
    return button;
}

// The open windows and the pinned apps are laid out alike: in cells of the
// same size, at most 14 in a row, every row centered, also a last row that
// isn't full. The pinned apps set how many fit in a row; the open windows use
// the same number, so that their columns match.
constexpr double ROW_CELL = 40;
constexpr int ROW_MAX = 14;
int g_gridColumns;  // of the pinned apps; 0 while they aren't laid out
int g_taskColumns;  // of the rows of the open windows as they are made

int RowColumns(double width) {
    int columns = (int)(width / ROW_CELL);
    return columns < 1 ? 1 : columns > ROW_MAX ? ROW_MAX : columns;
}

int TaskColumns() {
    if (g_gridColumns > 0)
        return g_gridColumns;
    double left = g_headerLeft > 0 ? g_headerLeft : 0;
    double width = g_header ? g_header.ActualWidth() - 2 * left : 0;
    return width > 0 ? RowColumns(width) : ROW_MAX;
}

void FillTasks(const std::vector<Icon>* before = nullptr) {
    if (!g_taskItems)
        return;
    auto rows = g_taskItems.Children();
    bool on = settings.taskRow && !g_tasks.empty();
    auto visibility = on ? wux::Visibility::Visible : wux::Visibility::Collapsed;
    if (g_taskItems.Visibility() != visibility)
        g_taskItems.Visibility(visibility);
    if (g_taskRule && g_taskRule.Visibility() != visibility)
        g_taskRule.Visibility(visibility);
    if (!on) {
        rows.Clear();
        g_taskColumns = 0;
        return;
    }
    size_t columns = TaskColumns(), count = g_tasks.size();
    auto make = [](const Icon& task) { return MakeTaskButton(task).as<wux::UIElement>(); };
    auto refresh = [](wux::UIElement const&, const Icon&) { return false; };
    // The same windows in the same rows: changed in place, row by row.
    if (before && columns == (size_t)g_taskColumns && before->size() == count &&
        rows.Size() == (count + columns - 1) / columns) {
        bool same = true;
        for (uint32_t r = 0; r < rows.Size() && same; r++) {
            size_t from = r * columns, to = std::min(from + columns, count);
            std::vector<Icon> was(before->begin() + from, before->begin() + to);
            std::vector<Icon> now(g_tasks.begin() + from, g_tasks.begin() + to);
            auto row = rows.GetAt(r).try_as<wuxc::Panel>();
            same = row && UpdateItems(row, 0, was, now, make, refresh);
        }
        if (same)
            return;
    }
    rows.Clear();
    g_taskColumns = (int)columns;
    wuxc::StackPanel row{nullptr};
    for (size_t i = 0; i < count; i++) {
        if (i % columns == 0) {
            row = wuxc::StackPanel();
            row.Orientation(wuxc::Orientation::Horizontal);
            row.HorizontalAlignment(wux::HorizontalAlignment::Center);
            rows.Append(row);
        }
        try {
            row.Children().Append(MakeTaskButton(g_tasks[i]));
        } catch (winrt::hresult_error const& e) {
            Wh_Log(L"A window wasn't added: %08X", (unsigned)e.code());
        }
    }
}

void RemoveClock() {
    if (g_clockTimer)
        g_clockTimer.Stop();
    g_clockTimer = nullptr;
    if (g_header) {
        if (auto parent = wuxm::VisualTreeHelper::GetParent(g_header).try_as<wuxc::Panel>()) {
            uint32_t index;
            if (parent.Children().IndexOf(g_header, index))
                parent.Children().RemoveAt(index);
        }
    }
    for (auto& hidden : g_hiddenTitles)
        if (auto title = hidden.get())
            title.Visibility(wux::Visibility::Visible);
    g_hiddenTitles.clear();
    if (auto showAll = g_showAll.get()) {
        if (g_showAllToken)
            showAll.UnregisterPropertyChangedCallback(wux::UIElement::VisibilityProperty(),
                                                      g_showAllToken);
        if (g_showAllWasVisible)
            showAll.Visibility(wux::Visibility::Visible);
    }
    g_showAllToken = 0;
    g_showAllWasVisible = false;
    g_header = nullptr;
    g_taskItems = nullptr;
    g_clock = nullptr;
    g_dateText = nullptr;
    g_batteryText = nullptr;
    g_batteryGlyph = nullptr;
    g_headerLine = nullptr;
    g_headerRule = nullptr;
    g_taskRule = nullptr;
    g_showAll = nullptr;
}

// The texts of the line other than the "Show all" button: the title.
void HideTitles(wux::DependencyObject parent, wux::FrameworkElement skip, int depth) {
    int count = wuxm::VisualTreeHelper::GetChildrenCount(parent);
    for (int i = 0; i < count; i++) {
        auto child = wuxm::VisualTreeHelper::GetChild(parent, i);
        if (child == skip)
            continue;
        // Not the titles of the other parts of the page, and not the names
        // of the pinned apps.
        if (auto element = child.try_as<wux::FrameworkElement>()) {
            auto name = element.Name();
            if (name == L"AllListHeading" || name == L"TopLevelSuggestionsRoot" ||
                name == L"StartMenuPinnedList")
                continue;
        }
        if (auto text = child.try_as<wuxc::TextBlock>()) {
            if (text.Visibility() == wux::Visibility::Visible) {
                if (text.Margin().Left > g_headerInset)
                    g_headerInset = text.Margin().Left;
                text.Visibility(wux::Visibility::Collapsed);
                g_hiddenTitles.push_back(winrt::make_weak(text.as<wux::UIElement>()));
            }
        } else if (depth > 1) {
            HideTitles(child, skip, depth - 1);
        }
    }
}

void ApplyClock(wux::FrameworkElement content) {
    bool on = (settings.showClock || settings.taskRow) && !g_unloading;
    if (g_header && (!on || !wuxm::VisualTreeHelper::GetParent(g_header) ||
                     g_headerHasClock != settings.showClock ||
                     g_headerHasTaskManager != settings.taskManagerButton))
        RemoveClock();
    if (!on || g_header)
        return;
    auto showAll = FindByName(content, L"ShowMorePinnedGrid", 48);
    auto parent = showAll ? wuxm::VisualTreeHelper::GetParent(showAll).try_as<wuxc::Panel>()
                          : nullptr;
    if (!parent)
        return;
    g_showAll = showAll;
    g_headerInset = 0;
    g_headerHasClock = settings.showClock;
    g_headerHasTaskManager = settings.taskManagerButton;

    wuxc::StackPanel header;
    // Across the whole line, whatever columns it has.
    wuxc::Grid::SetRow(header, wuxc::Grid::GetRow(showAll));
    wuxc::Grid::SetColumnSpan(header, 16);
    if (settings.showClock) {
        HideTitles(parent, showAll, 3);
        // The "Show all" button would be where the battery level is. The
        // Start menu shows it again at times: hidden again then.
        g_showAllWasVisible = showAll.Visibility() == wux::Visibility::Visible;
        showAll.Visibility(wux::Visibility::Collapsed);
        g_showAllToken = showAll.RegisterPropertyChangedCallback(
            wux::UIElement::VisibilityProperty(),
            [](wux::DependencyObject const& sender, wux::DependencyProperty const&) {
                auto element = sender.try_as<wux::UIElement>();
                if (!element || g_unloading || !g_header ||
                    element.Visibility() != wux::Visibility::Visible)
                    return;
                g_showAllWasVisible = true;
                element.Visibility(wux::Visibility::Collapsed);
            });

        // The time stands out; the date and the battery level are quieter.
        auto text = [](double size, double opacity) {
            wuxc::TextBlock block;
            block.FontSize(size);
            block.Opacity(opacity);
            block.VerticalAlignment(wux::VerticalAlignment::Center);
            block.IsHitTestVisible(false);
            return block;
        };
        wuxc::StackPanel left;
        left.Orientation(wuxc::Orientation::Horizontal);
        left.Spacing(10);
        left.HorizontalAlignment(wux::HorizontalAlignment::Left);
        g_clock = text(15, 1);
        // 600: semibold.
        g_clock.FontWeight(winrt::Windows::UI::Text::FontWeight{600});
        g_dateText = text(12, 0.72);
        left.Children().Append(g_clock);
        left.Children().Append(g_dateText);

        wuxc::StackPanel right;
        right.Orientation(wuxc::Orientation::Horizontal);
        right.Spacing(6);
        right.HorizontalAlignment(wux::HorizontalAlignment::Right);
        g_batteryGlyph = MakeGlyph(L"\uE83F");
        g_batteryGlyph.Opacity(0.85);
        g_batteryGlyph.IsHitTestVisible(false);
        g_batteryText = text(12, 0.85);
        // Small icon buttons before the battery, without tooltips: Task
        // Manager, and all windows away, like Win+D.
        auto small = [](const WCHAR* glyph, int action) {
            wuxc::FontIcon icon = MakeGlyph(glyph);
            icon.FontSize(14);
            wuxc::Button button = MakeButton(icon, nullptr);
            button.Width(28);
            button.Height(24);
            button.VerticalAlignment(wux::VerticalAlignment::Center);
            button.Click([action](auto&&, auto&&) { ToExplorer(g_msgAction, action, 0); });
            return button;
        };
        if (settings.taskManagerButton)
            right.Children().Append(small(L"\uE9D9", ACTION_TASK_MANAGER));
        wuxc::Button desktop = small(L"\uE7F4", ACTION_SHOW_DESKTOP);
        desktop.Margin({0, 0, 6, 0});
        right.Children().Append(desktop);
        g_batteryGlyph.VerticalAlignment(wux::VerticalAlignment::Center);
        right.Children().Append(g_batteryGlyph);
        right.Children().Append(g_batteryText);

        wuxc::Grid line;
        line.Children().Append(left);
        line.Children().Append(right);
        header.Children().Append(line);
        g_headerLine = line;
        g_headerRule = MakeRule();
        header.Children().Append(g_headerRule);
    }
    wuxc::StackPanel tasks;
    g_taskColumns = 0;
    header.Children().Append(tasks);
    // A line between the open windows and the pinned apps.
    g_taskRule = MakeRule();
    header.Children().Append(g_taskRule);
    parent.Children().Append(header);
    g_header = header;
    g_taskItems = tasks;
    AlignHeader();
    header.SizeChanged([](auto&&, auto&&) {
        if (!g_unloading)
            HeaderResized();
    });
    FillTasks();
    UpdateClock();
    UpdateBattery();
    g_clockTimer = wux::DispatcherTimer();
    g_clockTimer.Interval(std::chrono::seconds(1));
    g_clockTimer.Tick([](auto&&, auto&&) {
        UpdateClock();
        UpdateBattery();
    });
    g_clockTimer.Start();
}

////////////////////////////////////////////////////////////////////////////////
// Smaller icons of the pinned apps. Only the picture is drawn smaller; the
// tile keeps its size, so the layout of the Start menu isn't disturbed.

struct TilePass {
    wux::FrameworkElement tile;
    double scale;
    bool center, centered;
};

void WalkTile(wux::DependencyObject parent, TilePass& pass, int depth) {
    if (!parent || depth <= 0)
        return;
    bool names = settings.pinnedNames || g_unloading;
    int count = wuxm::VisualTreeHelper::GetChildrenCount(parent);
    for (int i = 0; i < count; i++) {
        auto child = wuxm::VisualTreeHelper::GetChild(parent, i);
        // The part of a tile that has the app's name.
        if (auto element = child.try_as<wux::FrameworkElement>()) {
            if (element.Name() == L"DisplayNameAndDownloadIconContainer") {
                element.Visibility(names ? wux::Visibility::Visible : wux::Visibility::Collapsed);
                continue;
            }
        }
        auto image = child.try_as<wuxc::Image>();
        if (!image) {
            WalkTile(child, pass, depth - 1);
            continue;
        }
        image.RenderTransform(nullptr);
        if (pass.center) {
            // In the tight grid the picture is near the top of its cell, where
            // the tile had it above the name: moved to the middle of the cell,
            // which is what lights up under the pointer.
            if (pass.centered || image.ActualWidth() <= 0 || pass.tile.ActualWidth() <= 0)
                continue;
            pass.centered = true;
            double cell = 40 / g_compactScale;
            double width = std::min(pass.tile.ActualWidth(), cell);
            double height = std::min(pass.tile.ActualHeight(), cell);
            auto origin = image.TransformToVisual(pass.tile).TransformPoint({0, 0});
            double dx = width / 2 - (origin.X + image.ActualWidth() / 2);
            double dy = height / 2 - (origin.Y + image.ActualHeight() / 2);
            if (dx > 0.5 || dx < -0.5 || dy > 0.5 || dy < -0.5) {
                wuxm::TranslateTransform move;
                move.X(dx);
                move.Y(dy);
                image.RenderTransform(move);
            }
        } else if (pass.scale < 0.999) {
            wuxm::ScaleTransform transform;
            transform.ScaleX(pass.scale);
            transform.ScaleY(pass.scale);
            image.RenderTransformOrigin({0.5f, 0.5f});
            image.RenderTransform(transform);
        }
    }
}

void ScaleIcons(wux::DependencyObject container, double scale, int depth) {
    TilePass pass{container.try_as<wux::FrameworkElement>(), scale,
                  g_compactOn && !g_unloading, false};
    if (pass.tile)
        WalkTile(container, pass, depth);
}

void ScalePinned(double scale) {
    auto list = g_pinnedList.get();
    if (!list)
        return;
    uint32_t count = list.Items().Size();
    for (uint32_t i = 0; i < count; i++)
        if (auto container = list.ContainerFromIndex(i))
            ScaleIcons(container, scale, 14);
}

// The pinned apps like the tray icons: without names, the whole list is drawn
// smaller, and laid out in cells that become 40 pixels wide and high. The list
// is given a wider layout than its place (a negative margin), so that after
// the scaling it fills its place, and its height counts scaled as well.
struct {
    bool on;
    double scale;
    wux::Thickness margin;
    wux::HorizontalAlignment alignment;
    double itemWidth, itemHeight;
    int maxColumns;
    winrt::event_token listSize, parentSize;
    winrt::weak_ref<wux::FrameworkElement> parent;
    // How far the list is drawn above its place, to be close under the
    // header.
    double lift;
    wuxm::CompositeTransform transform{nullptr};
    // The width the rows are centered in, and how many cells fit in it, both
    // as drawn (scaled).
    double avail;
    int columns;
    // The list's own scrolling, which is left to the page.
    wuxc::ScrollMode verticalMode, horizontalMode;
    wuxc::ScrollBarVisibility verticalBar, horizontalBar;
} g_compact;
constexpr double COMPACT_CELL = ROW_CELL;

// A tile moved sideways so that its row is centered. The list puts the tiles
// of a row from the left; the move is the same for all tiles of a row.
void CenterTile(wux::DependencyObject const& container, int index) {
    auto element = container.try_as<wux::UIElement>();
    auto list = g_pinnedList.get();
    if (!element || !list)
        return;
    double x = 0;
    int columns = g_compact.columns;
    if (g_compact.on && !g_unloading && columns > 0 && index >= 0) {
        int count = (int)list.Items().Size();
        int inRow = std::min(columns, count - index / columns * columns);
        if (inRow > 0)
            x = (g_compact.avail - inRow * COMPACT_CELL) / 2 / g_compact.scale;
        if (x < 0)
            x = 0;
    }
    auto transform = element.RenderTransform();
    auto shift = transform.try_as<wuxm::TranslateTransform>();
    if (!shift) {
        // Not one of the mod's.
        if (transform || x == 0)
            return;
        shift = wuxm::TranslateTransform();
        element.RenderTransform(shift);
    }
    if (shift.X() != x)
        shift.X(x);
}

void CenterPinned() {
    auto list = g_pinnedList.get();
    if (!list)
        return;
    uint32_t count = list.Items().Size();
    for (uint32_t i = 0; i < count; i++)
        if (auto container = list.ContainerFromIndex(i))
            CenterTile(container, (int)i);
}
void ScalePinned(double scale);
void LayoutCompact();
bool g_centerPending;

// The page with the pinned apps scrolls, and has more room than the small
// icons need: it would scroll over empty space. Scrolling is blocked while
// everything fits, down to the last pinned app, and allowed when there are
// more pinned apps than fit.
winrt::weak_ref<wuxc::ScrollViewer> g_pageScroll;
winrt::event_token g_pageScrollSize;
bool g_scrollBlocked;
wuxc::ScrollMode g_pageHorizontalMode = wuxc::ScrollMode::Auto;
wuxc::ScrollBarVisibility g_pageHorizontalBar = wuxc::ScrollBarVisibility::Auto;

void FitPage() {
    auto scroll = g_pageScroll.get();
    auto list = g_pinnedList.get();
    if (!scroll)
        return;
    bool block = false;
    if (list && g_header && g_compact.on && settings.pinnedOnly && !g_unloading &&
        scroll.ViewportHeight() > 0) {
        uint32_t count = list.Items().Size();
        auto last = count ? list.ContainerFromIndex(count - 1).try_as<wux::FrameworkElement>()
                          : nullptr;
        // A last app that has no tile yet is far down the page: it scrolls.
        if (last && last.ActualHeight() > 0) {
            wf::Rect place = last.TransformToVisual(scroll).TransformBounds(
                {0, 0, (float)last.ActualWidth(), (float)last.ActualHeight()});
            double bottom = place.Y + place.Height + scroll.VerticalOffset();
            block = bottom + 4 <= scroll.ViewportHeight();
        } else if (!count) {
            block = true;
        }
    }
    if (block == g_scrollBlocked)
        return;
    g_scrollBlocked = block;
    if (block) {
        scroll.ChangeView(nullptr, 0.0, nullptr, true);
        scroll.VerticalScrollMode(wuxc::ScrollMode::Disabled);
        scroll.VerticalScrollBarVisibility(wuxc::ScrollBarVisibility::Hidden);
    } else {
        scroll.VerticalScrollMode(wuxc::ScrollMode::Auto);
        scroll.VerticalScrollBarVisibility(wuxc::ScrollBarVisibility::Auto);
    }
}

// The Start menu keeps room between the header and the tiles, for big tiles
// and, on the page that also lists all apps, for rows of tiles that aren't
// there. Where the list is put inside that room can't be changed from here in
// every layout, so the list is drawn higher instead (which leaves its place
// alone): by as much as it is measured to be below the header. The row of
// open windows starts where the pinned apps start.
void AdjustLift() {
    auto list = g_pinnedList.get();
    if (!list || !g_header || !g_compact.on || !g_compact.transform)
        return;
    auto first = list.ContainerFromIndex(0).try_as<wux::FrameworkElement>();
    if (!first || first.ActualHeight() <= 0 || g_header.ActualHeight() <= 0)
        return;
    auto origin = first.TransformToVisual(g_header).TransformPoint({0, 0});
    // Where the rows start, not where the first tile was moved to center its
    // row.
    if (auto panel = list.ItemsPanelRoot())
        origin.X = panel.TransformToVisual(g_header).TransformPoint({0, 0}).X;
    if (origin.X >= 0 && origin.X < 400 &&
        (origin.X - g_headerLeft > 1 || origin.X - g_headerLeft < -1)) {
        g_headerLeft = origin.X;
        AlignHeader();
    }
    double change = origin.Y - g_header.ActualHeight() - 6;
    if (change <= -1 || change >= 1) {
        double lift = g_compact.lift + change;
        lift = lift < -100 ? -100 : lift > 1200 ? 1200 : lift;
        g_compact.lift = lift;
        g_compact.transform.TranslateY(-lift);
    }
    FitPage();
}

void LayoutCompact() {
    auto list = g_pinnedList.get();
    auto parent = g_compact.parent.get();
    if (!list || !parent || !g_compact.on)
        return;
    double k = g_compact.scale, width = parent.ActualWidth(), height = list.ActualHeight();
    if (width < COMPACT_CELL)
        return;
    if (auto panel = list.ItemsPanelRoot().try_as<wuxc::ItemsWrapGrid>()) {
        // The room the rows have: the list's place less the space before the
        // first cell, on both sides.
        double before = panel.TransformToVisual(parent).TransformPoint({0, 0}).X;
        if (before < 0 || before > width / 4)
            before = 0;
        g_compact.avail = width - 2 * before;
        int columns = RowColumns(g_compact.avail);
        bool changed = columns != g_compact.columns;
        g_compact.columns = columns;
        g_gridColumns = columns;
        if (changed && g_taskColumns && g_taskColumns != columns)
            FillTasks();
        if (panel.ItemWidth() != COMPACT_CELL / k)
            panel.ItemWidth(COMPACT_CELL / k);
        if (panel.ItemHeight() != COMPACT_CELL / k)
            panel.ItemHeight(COMPACT_CELL / k);
        if (panel.MaximumRowsOrColumns() != columns)
            panel.MaximumRowsOrColumns(columns);
    }
    wux::Thickness m = g_compact.margin;
    m.Right -= width * (1 - k) / k;
    m.Bottom -= height * (1 - k);
    wux::Thickness now = list.Margin();
    if (now.Right != m.Right || now.Bottom != m.Bottom)
        list.Margin(m);
    // The pictures are centered once the cells have their new size.
    if (!g_centerPending) {
        g_centerPending = true;
        list.Dispatcher().RunAsync(wuc::CoreDispatcherPriority::Low, [] {
            g_centerPending = false;
            if (!g_unloading && g_compactOn) {
                ScalePinned(1);
                AdjustLift();
                CenterPinned();
            }
        });
    }
}

// The header got another height (a row of windows more or less): the list is
// measured again.
void HeaderResized() {
    LayoutCompact();
    // Without the small pinned apps, the open windows fill rows by the
    // header's own width.
    if (!g_compact.on && g_taskColumns && g_taskColumns != TaskColumns())
        FillTasks();
}

void RemoveCompact() {
    if (!g_compact.on)
        return;
    g_compact.on = false;
    g_compactOn = false;
    auto list = g_pinnedList.get();
    if (auto parent = g_compact.parent.get())
        if (g_compact.parentSize)
            parent.SizeChanged(g_compact.parentSize);
    g_compact.columns = 0;
    g_gridColumns = 0;
    if (list) {
        CenterPinned();
        wuxc::ScrollViewer::SetVerticalScrollMode(list, g_compact.verticalMode);
        wuxc::ScrollViewer::SetHorizontalScrollMode(list, g_compact.horizontalMode);
        wuxc::ScrollViewer::SetVerticalScrollBarVisibility(list, g_compact.verticalBar);
        wuxc::ScrollViewer::SetHorizontalScrollBarVisibility(list, g_compact.horizontalBar);
        if (g_compact.listSize)
            list.SizeChanged(g_compact.listSize);
        list.RenderTransform(nullptr);
        list.Margin(g_compact.margin);
        list.HorizontalAlignment(g_compact.alignment);
        if (auto panel = list.ItemsPanelRoot().try_as<wuxc::ItemsWrapGrid>()) {
            panel.ItemWidth(g_compact.itemWidth);
            panel.ItemHeight(g_compact.itemHeight);
            panel.MaximumRowsOrColumns(g_compact.maxColumns);
        }
    }
    g_compact.listSize = {};
    g_compact.parentSize = {};
    g_compact.parent = nullptr;
    g_compact.transform = nullptr;
}

void ApplyCompact(bool on, double scale) {
    auto list = g_pinnedList.get();
    if (!list || !on) {
        RemoveCompact();
        return;
    }
    if (g_compact.on && g_compact.scale != scale)
        RemoveCompact();
    if (!g_compact.on) {
        auto parent = wuxm::VisualTreeHelper::GetParent(list).try_as<wux::FrameworkElement>();
        auto panel = list.ItemsPanelRoot().try_as<wuxc::ItemsWrapGrid>();
        if (!parent || !panel)
            return;
        g_compact.on = true;
        g_compact.lift = 0;
        g_compactOn = true;
        g_compactScale = scale;
        g_compact.scale = scale;
        g_compact.parent = parent;
        g_compact.margin = list.Margin();
        g_compact.alignment = list.HorizontalAlignment();
        g_compact.itemWidth = panel.ItemWidth();
        g_compact.itemHeight = panel.ItemHeight();
        g_compact.maxColumns = panel.MaximumRowsOrColumns();
        // One scrolling for the open windows and the pinned apps together:
        // the page's. The list doesn't scroll by itself, in no direction.
        g_compact.verticalMode = wuxc::ScrollViewer::GetVerticalScrollMode(list);
        g_compact.horizontalMode = wuxc::ScrollViewer::GetHorizontalScrollMode(list);
        g_compact.verticalBar = wuxc::ScrollViewer::GetVerticalScrollBarVisibility(list);
        g_compact.horizontalBar = wuxc::ScrollViewer::GetHorizontalScrollBarVisibility(list);
        wuxc::ScrollViewer::SetVerticalScrollMode(list, wuxc::ScrollMode::Disabled);
        wuxc::ScrollViewer::SetHorizontalScrollMode(list, wuxc::ScrollMode::Disabled);
        // Hidden, not Disabled: the list keeps being measured as before.
        wuxc::ScrollViewer::SetVerticalScrollBarVisibility(list, wuxc::ScrollBarVisibility::Hidden);
        if (g_compact.horizontalBar != wuxc::ScrollBarVisibility::Disabled)
            wuxc::ScrollViewer::SetHorizontalScrollBarVisibility(
                list, wuxc::ScrollBarVisibility::Hidden);
        Wh_Log(L"Pinned apps: cell %.0fx%.0f, at most %d in a row, list %.0fx%.0f in %.0f",
               g_compact.itemWidth, g_compact.itemHeight, g_compact.maxColumns,
               list.ActualWidth(), list.ActualHeight(), parent.ActualWidth());
        // Smaller, and (set when it was measured) higher.
        wuxm::CompositeTransform transform;
        transform.ScaleX(scale);
        transform.ScaleY(scale);
        list.RenderTransformOrigin({0, 0});
        list.RenderTransform(transform);
        g_compact.transform = transform;
        list.HorizontalAlignment(wux::HorizontalAlignment::Stretch);
        g_compact.listSize = list.SizeChanged([](auto&&, auto&&) { LayoutCompact(); });
        g_compact.parentSize = parent.SizeChanged([](auto&&, auto&&) { LayoutCompact(); });
    }
    LayoutCompact();
}

void ApplyPinnedScale(wux::FrameworkElement content) {
    if (!g_pinnedList.get()) {
        auto element = FindByName(content, L"PinnedList", 48);
        auto list = element ? element.try_as<wuxc::ListViewBase>() : nullptr;
        if (!list)
            return;
        g_pinnedList = list;
        // Tiles are made as they scroll into view, and their pictures a
        // moment after that.
        g_pinnedToken = list.ContainerContentChanging(
            [](auto&&, wuxc::ContainerContentChangingEventArgs const& args) {
                auto container = args.ItemContainer();
                if (!container || g_unloading)
                    return;
                int index = args.ItemIndex();
                container.Dispatcher().RunAsync(
                    wuc::CoreDispatcherPriority::Low, [container, index] {
                        if (g_unloading)
                            return;
                        ScaleIcons(container, g_compact.on ? 1 : settings.pinnedIconScale / 100.0,
                                   14);
                        CenterTile(container, index);
                        // An app pinned or unpinned changes the last row.
                        CenterPinned();
                    });
            });
    }
    // Without the names: the whole list smaller, as a tight grid. With them:
    // the tiles as they are, only their pictures smaller.
    double scale = settings.pinnedIconScale / 100.0;
    bool compact = !g_unloading && !settings.pinnedNames && scale < 0.999;
    ApplyCompact(compact, scale);
    ScalePinned(g_unloading || g_compact.on ? 1 : scale);
}

void RemovePinnedScale() {
    RemoveCompact();
    ScalePinned(1);
    if (auto list = g_pinnedList.get())
        if (g_pinnedToken)
            list.ContainerContentChanging(g_pinnedToken);
    g_pinnedToken = {};
    g_pinnedList = nullptr;
}

////////////////////////////////////////////////////////////////////////////////
// Only the pinned apps. The Start menu reads the policies that hide the other
// parts when it starts (see the hook below); a Start menu that was running
// before the mod has them. They are hidden here then: the title of the list
// of all apps, its items, and the recommended part. The pinned apps are the
// header of that list, and stay.

std::vector<winrt::weak_ref<wux::UIElement>> g_hiddenParts;

void RemovePinnedOnly() {
    for (auto& hidden : g_hiddenParts)
        if (auto element = hidden.get())
            element.Visibility(wux::Visibility::Visible);
    g_hiddenParts.clear();
}

// The page the pinned apps are on: the first thing that scrolls above them.
void FindPage() {
    auto list = g_pinnedList.get();
    if (!list || g_pageScroll.get())
        return;
    wux::DependencyObject parent = wuxm::VisualTreeHelper::GetParent(list);
    for (int level = 0; parent && level < 40; level++) {
        if (auto scroll = parent.try_as<wuxc::ScrollViewer>()) {
            g_pageScroll = scroll;
            g_scrollBlocked = false;
            // Up and down only: the small pinned apps are laid out wider than
            // their place, which mustn't make the page scroll sideways.
            g_pageHorizontalMode = scroll.HorizontalScrollMode();
            g_pageHorizontalBar = scroll.HorizontalScrollBarVisibility();
            // The bar is only hidden, not disabled, which would measure the
            // page anew.
            scroll.HorizontalScrollMode(wuxc::ScrollMode::Disabled);
            if (g_pageHorizontalBar != wuxc::ScrollBarVisibility::Disabled)
                scroll.HorizontalScrollBarVisibility(wuxc::ScrollBarVisibility::Hidden);
            scroll.ChangeView(0.0, nullptr, nullptr, true);
            g_pageScrollSize = scroll.SizeChanged([](auto&&, auto&&) {
                if (!g_unloading)
                    FitPage();
            });
            return;
        }
        parent = wuxm::VisualTreeHelper::GetParent(parent);
    }
}

void ForgetPage() {
    if (auto scroll = g_pageScroll.get()) {
        FitPage();
        scroll.HorizontalScrollMode(g_pageHorizontalMode);
        scroll.HorizontalScrollBarVisibility(g_pageHorizontalBar);
        if (g_pageScrollSize)
            scroll.SizeChanged(g_pageScrollSize);
    }
    g_pageScrollSize = {};
    g_pageScroll = nullptr;
    g_scrollBlocked = false;
}

void ApplyPinnedOnly() {
    FindPage();
    if (!settings.pinnedOnly || g_unloading) {
        RemovePinnedOnly();
        FitPage();
        return;
    }
    auto list = g_pinnedList.get();
    if (!list)
        return;
    auto hide = [](wux::UIElement const& element) {
        if (!element || element.Visibility() != wux::Visibility::Visible)
            return;
        element.Visibility(wux::Visibility::Collapsed);
        for (auto& hidden : g_hiddenParts)
            if (hidden.get() == element)
                return;
        g_hiddenParts.push_back(winrt::make_weak(element));
    };
    // Up from the pinned apps: the header they are in, then the list of all
    // apps that has that header.
    wux::DependencyObject parent = wuxm::VisualTreeHelper::GetParent(list);
    for (int level = 0; parent && level < 40; level++) {
        if (auto element = parent.try_as<wux::FrameworkElement>()) {
            auto name = element.Name();
            if (name == L"TopLevelHeader") {
                int count = wuxm::VisualTreeHelper::GetChildrenCount(element);
                for (int i = 0; i < count; i++) {
                    auto child =
                        wuxm::VisualTreeHelper::GetChild(element, i).try_as<wux::FrameworkElement>();
                    if (child && (child.Name() == L"AllListHeading" ||
                                  child.Name() == L"TopLevelSuggestionsRoot"))
                        hide(child);
                }
            } else if (name == L"AllAppsGrid") {
                if (auto all = element.try_as<wuxc::ListViewBase>())
                    hide(all.ItemsPanelRoot());
                break;
            }
        }
        parent = wuxm::VisualTreeHelper::GetParent(parent);
    }
}

////////////////////////////////////////////////////////////////////////////////
// Applying.

winrt::weak_ref<wux::UIElement> g_pressRoot;
wf::IInspectable g_pressHandler{nullptr};

bool Apply() {
    try {
        auto window = wux::Window::Current();
        auto content = window ? window.Content().try_as<wux::FrameworkElement>() : nullptr;
        if (!content)
            return false;
        // The colors are chosen when the parts are made: made again after the
        // theme changed.
        bool dark = content.ActualTheme() == wux::ElementTheme::Dark;
        if (dark != g_darkTheme) {
            g_darkTheme = dark;
            RemoveTray();
            RemovePower();
            RemoveClock();
        }
        // A press anywhere in the Start menu: Explorer closes an app's menu
        // that is shown over it.
        if (!g_pressRoot.get()) {
            g_pressHandler =
                winrt::box_value(wux::Input::PointerEventHandler([](auto&&, auto&&) {
                    if (!g_unloading)
                        ToExplorer(g_msgAction, ACTION_POINTER, 0);
                }));
            content.AddHandler(wux::UIElement::PointerPressedEvent(), g_pressHandler, true);
            g_pressRoot = content.as<wux::UIElement>();
        }
        ApplyEdge();
        ApplyTray(content);
        ApplyClock(content);
        ApplyPinnedScale(content);
        ApplyPinnedOnly();
        // The buttons are kept as long as they are in the tree.
        if (!g_powerPanel || !wuxm::VisualTreeHelper::GetParent(g_powerPanel) ||
            !settings.powerButtons || g_unloading)
            ApplyPower(content);
        bool trayDone = !settings.trayInStart || g_tray;
        bool powerDone = !settings.powerButtons || g_powerPanel;
        return g_unloading || (trayDone && powerDone);
    } catch (winrt::hresult_error const& e) {
        Wh_Log(L"Applying failed: %08X %s", (unsigned)e.code(), e.message().c_str());
    } catch (...) {
        Wh_Log(L"Applying failed");
    }
    return true;
}

// The Start menu fills in its content after it becomes visible: tried again a
// few times until everything was found.
void ApplyWithRetry() {
    if (g_unloading)
        return;
    if (Apply()) {
        if (g_retryTimer)
            g_retryTimer.Stop();
        return;
    }
    if (!g_retryTimer) {
        g_retryTimer = wux::DispatcherTimer();
        g_retryTimer.Interval(std::chrono::milliseconds(250));
        g_retryTimer.Tick([](auto&&, auto&&) {
            if (g_unloading || Apply() || ++g_retries >= 12)
                g_retryTimer.Stop();
        });
    }
    g_retries = 0;
    g_retryTimer.Start();
}

// A name that scrolls starts again from its beginning: when the Start menu is
// shown, not each time it becomes the active window again, which happens
// every few seconds while it is open.
void RestartScrolling() {
    for (Tile& tile : g_tiles)
        if (tile.scroll) {
            tile.scroll.Stop();
            tile.scroll.Begin();
        }
}

void OnVisible() {
    if (g_unloading)
        return;
    ApplyWithRetry();
    // The icons may have changed while the Start menu was closed, and
    // Explorer may have been restarted. Explorer reads the state of the quick
    // controls, and watches for the Alt key, only while the Start menu is
    // open.
    if (g_client)
        ToExplorer(g_msgHello, (WPARAM)g_client, 1);
}

void OnHidden() {
    if (g_client && !g_unloading)
        ToExplorer(g_msgHello, (WPARAM)g_client, 0);
}

////////////////////////////////////////////////////////////////////////////////
// A menu from Explorer: the menu of a tray icon's app, or of a window of the
// row. Shown at the icon that was right-clicked, as a menu of the Start menu,
// which closes with it. Explorer is told what was chosen.

void ShowMenu(const WireMenu& head, const std::vector<WireMenuItem>& wire) {
    UINT serial = head.serial;
    auto anchor = g_menuAnchor.get();
    if (g_unloading || !anchor || head.key != g_menuKey ||
        !wuxm::VisualTreeHelper::GetParent(anchor)) {
        ToExplorer(g_msgMenu, serial, (LPARAM)-1);
        return;
    }
    using ItemList = winrt::Windows::Foundation::Collections::IVector<wuxc::MenuFlyoutItemBase>;
    wuxc::MenuFlyout menu;
    // The items of each submenu, by the place of the item that opens it.
    std::vector<ItemList> lists(wire.size(), nullptr);
    auto chosen = std::make_shared<bool>(false);
    for (size_t i = 0; i < wire.size(); i++) {
        const WireMenuItem& w = wire[i];
        ItemList target = menu.Items();
        if (w.parent >= 0 && (size_t)w.parent < i && lists[w.parent])
            target = lists[w.parent];
        WCHAR text[97]{};
        memcpy(text, w.text, sizeof(w.text));
        if (w.flags & MENU_SEPARATOR) {
            target.Append(wuxc::MenuFlyoutSeparator());
            continue;
        }
        bool enabled = !(w.flags & (MENU_DISABLED | MENU_HEADER));
        if (w.flags & MENU_SUBMENU) {
            wuxc::MenuFlyoutSubItem sub;
            sub.Text(text);
            sub.IsEnabled(enabled);
            lists[i] = sub.Items();
            target.Append(sub);
            continue;
        }
        wuxc::MenuFlyoutItem item{nullptr};
        if (w.flags & MENU_CHECKED) {
            wuxc::ToggleMenuFlyoutItem toggle;
            toggle.IsChecked(true);
            item = toggle;
        } else {
            item = wuxc::MenuFlyoutItem();
        }
        item.Text(text);
        item.IsEnabled(enabled);
        int index = (int)i;
        item.Click([serial, index, chosen](auto&&, auto&&) {
            *chosen = true;
            ToExplorer(g_msgMenu, serial, index);
        });
        target.Append(item);
    }
    menu.Closed([serial, chosen](auto&&, auto&&) {
        if (!*chosen)
            ToExplorer(g_msgMenu, serial, (LPARAM)-1);
    });
    menu.ShowAt(anchor);
}

////////////////////////////////////////////////////////////////////////////////
// From Explorer.

LRESULT CALLBACK ClientProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_COPYDATA) {
        auto* cds = (COPYDATASTRUCT*)lp;
        if (!cds || g_unloading)
            return FALSE;
        if (cds->dwData == STATE_MAGIC && cds->cbData == sizeof(WireState) && cds->lpData) {
            memcpy(&g_state, cds->lpData, sizeof(g_state));
            g_haveState = true;
            try {
                UpdateBattery();
                UpdateQuick();
            } catch (...) {
                g_updatingQuick = false;
                Wh_Log(L"Showing the quick controls failed");
            }
            return TRUE;
        }
        if (cds->dwData == MENU_MAGIC) {
            if (!cds->lpData || cds->cbData < sizeof(WireMenu))
                return FALSE;
            WireMenu head;
            memcpy(&head, cds->lpData, sizeof(head));
            if (!head.count || head.count > 200 ||
                cds->cbData < sizeof(WireMenu) + head.count * sizeof(WireMenuItem))
                return FALSE;
            std::vector<WireMenuItem> items(head.count);
            memcpy(items.data(), (const BYTE*)cds->lpData + sizeof(WireMenu),
                   head.count * sizeof(WireMenuItem));
            // Shown when this message is answered: Explorer waits for that.
            try {
                wuc::CoreWindow::GetForCurrentThread().Dispatcher().RunAsync(
                    wuc::CoreDispatcherPriority::Normal, [head, items] {
                        try {
                            ShowMenu(head, items);
                        } catch (...) {
                            Wh_Log(L"Showing a menu failed");
                            ToExplorer(g_msgMenu, head.serial, (LPARAM)-1);
                        }
                    });
            } catch (...) {
                return FALSE;
            }
            return TRUE;
        }
        if (cds->dwData != ICONS_MAGIC && cds->dwData != TASKS_MAGIC)
            return FALSE;
        bool tasks = cds->dwData == TASKS_MAGIC;
        std::vector<Icon>& shown = tasks ? g_tasks : g_icons;
        size_t count = cds->cbData / sizeof(WireIcon);
        auto* wire = (const WireIcon*)cds->lpData;
        std::vector<Icon> list;
        for (size_t i = 0; wire && i < count && i < 256; i++) {
            Icon icon;
            icon.key = wire[i].key;
            icon.flags = wire[i].flags;
            WCHAR tip[129]{};
            memcpy(tip, wire[i].tip, sizeof(wire[i].tip));
            icon.tip = tip;
            icon.px.assign(wire[i].px, wire[i].px + sizeof(wire[i].px));
            list.push_back(std::move(icon));
        }
        // What is shown is changed where the new list differs from it.
        std::vector<Icon> before = std::move(shown);
        shown = std::move(list);
        try {
            if (tasks)
                FillTasks(&before);
            else
                FillTray(&before);
        } catch (...) {
            Wh_Log(L"Showing the icons failed");
        }
        return TRUE;
    }
    return DefWindowProc(hwnd, msg, wp, lp);
}

////////////////////////////////////////////////////////////////////////////////
// Starting and stopping, on the UI thread.

bool Init() {
    if (g_ready)
        return true;
    wuc::CoreWindow coreWindow{nullptr};
    try {
        coreWindow = wuc::CoreWindow::GetForCurrentThread();
    } catch (...) {
    }
    if (!coreWindow)
        return false;

    HINSTANCE inst = GetModuleHandle(nullptr);
    WNDCLASS wc{};
    wc.lpfnWndProc = ClientProc;
    wc.hInstance = inst;
    wc.lpszClassName = START_CLASS;
    RegisterClass(&wc);
    g_client = CreateWindowEx(0, START_CLASS, nullptr, 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr, inst,
                              nullptr);
    if (!g_client)
        Wh_Log(L"The Start menu window wasn't created: %u", GetLastError());

    g_visibleToken = coreWindow.VisibilityChanged([](auto&&, wuc::VisibilityChangedEventArgs const& e) {
        if (e.Visible()) {
            RestartScrolling();
            OnVisible();
        } else {
            OnHidden();
        }
    });
    g_activatedToken = coreWindow.Activated([](auto&&, wuc::WindowActivatedEventArgs const& e) {
        if (e.WindowActivationState() != wuc::CoreWindowActivationState::Deactivated)
            OnVisible();
    });
    WatchCoreWindow(coreWindow);
    g_ready = true;
    OnVisible();
    return true;
}

void CALLBACK InitTimerProc(HWND hwnd, UINT, UINT_PTR id, DWORD) {
    static int tries;
    if (g_unloading || Init() || ++tries >= 100)
        KillTimer(hwnd, id);
}

// The CoreWindow isn't usable yet while it is created.
void InitSoon(HWND hwnd) {
    if (!g_ready)
        SetTimer(hwnd, 0x53484231, 100, InitTimerProc);
}

void Uninit() {
    g_unloading = true;
    // First, and whatever else fails: the window must not keep calling into
    // the mod after it is gone.
    UnwatchCoreWindow();
    try {
        if (g_retryTimer)
            g_retryTimer.Stop();
        g_retryTimer = nullptr;
        if (auto coreWindow = wuc::CoreWindow::GetForCurrentThread()) {
            if (g_visibleToken)
                coreWindow.VisibilityChanged(g_visibleToken);
            if (g_activatedToken)
                coreWindow.Activated(g_activatedToken);
        }
        g_visibleToken = {};
        g_activatedToken = {};
        RemoveTray();
        RemovePower();
        RemoveClock();
        RemovePinnedOnly();
        ForgetPage();
        RemovePinnedScale();
        if (auto root = g_pressRoot.get())
            if (g_pressHandler)
                root.RemoveHandler(wux::UIElement::PointerPressedEvent(), g_pressHandler);
        g_pressHandler = nullptr;
        g_pressRoot = nullptr;
    } catch (...) {
        Wh_Log(L"Undoing the changes failed");
    }
    if (g_client)
        DestroyWindow(g_client);
    g_client = nullptr;
    UnregisterClass(START_CLASS, GetModuleHandle(nullptr));
    g_icons.clear();
    g_ready = false;
}

////////////////////////////////////////////////////////////////////////////////
// Reaching the UI thread.

HWND FindCoreWindow() {
    HWND found = nullptr;
    EnumWindows(
        [](HWND hwnd, LPARAM lp) -> BOOL {
            DWORD pid = 0;
            WCHAR cls[64] = L"";
            if (!GetWindowThreadProcessId(hwnd, &pid) || pid != GetCurrentProcessId() ||
                !GetClassName(hwnd, cls, 64) || lstrcmpiW(cls, L"Windows.UI.Core.CoreWindow"))
                return TRUE;
            *(HWND*)lp = hwnd;
            return FALSE;
        },
        (LPARAM)&found);
    return found;
}

using ThreadProc_t = void (*)();
UINT g_callMessage;

// Runs proc on the thread of the window and waits for it.
bool CallOnWindowThread(HWND hwnd, ThreadProc_t proc) {
    DWORD threadId = GetWindowThreadProcessId(hwnd, nullptr);
    if (!threadId)
        return false;
    if (threadId == GetCurrentThreadId()) {
        proc();
        return true;
    }
    HHOOK hook = SetWindowsHookEx(
        WH_CALLWNDPROC,
        [](int code, WPARAM wp, LPARAM lp) -> LRESULT {
            if (code == HC_ACTION) {
                auto* cwp = (const CWPSTRUCT*)lp;
                if (cwp->message == g_callMessage && cwp->lParam)
                    ((ThreadProc_t)cwp->lParam)();
            }
            return CallNextHookEx(nullptr, code, wp, lp);
        },
        nullptr, threadId);
    if (!hook)
        return false;
    SendMessage(hwnd, g_callMessage, 0, (LPARAM)proc);
    UnhookWindowsHookEx(hook);
    return true;
}

////////////////////////////////////////////////////////////////////////////////
// Hooks.

bool IsCoreWindowClass(LPCWSTR cls) {
    return cls && ((ULONG_PTR)cls & ~(ULONG_PTR)0xFFFF) &&
           !lstrcmpiW(cls, L"Windows.UI.Core.CoreWindow");
}

using CreateWindowInBand_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int,
                                           HWND, HMENU, HINSTANCE, PVOID, DWORD);
CreateWindowInBand_t CreateWindowInBand_Original;
HWND WINAPI CreateWindowInBand_Hook(DWORD exStyle, LPCWSTR cls, LPCWSTR name, DWORD style, int x,
                                    int y, int w, int h, HWND parent, HMENU menu, HINSTANCE inst,
                                    PVOID param, DWORD band) {
    HWND hwnd = CreateWindowInBand_Original(exStyle, cls, name, style, x, y, w, h, parent, menu,
                                            inst, param, band);
    if (hwnd && IsCoreWindowClass(cls))
        InitSoon(hwnd);
    return hwnd;
}

using CreateWindowInBandEx_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int,
                                             HWND, HMENU, HINSTANCE, PVOID, DWORD, DWORD);
CreateWindowInBandEx_t CreateWindowInBandEx_Original;
HWND WINAPI CreateWindowInBandEx_Hook(DWORD exStyle, LPCWSTR cls, LPCWSTR name, DWORD style,
                                      int x, int y, int w, int h, HWND parent, HMENU menu,
                                      HINSTANCE inst, PVOID param, DWORD band, DWORD flags) {
    HWND hwnd = CreateWindowInBandEx_Original(exStyle, cls, name, style, x, y, w, h, parent,
                                              menu, inst, param, band, flags);
    if (hwnd && IsCoreWindowClass(cls))
        InitSoon(hwnd);
    return hwnd;
}

// Only the pinned apps: the Start menu reads the policies that hide "All apps"
// and "Recommended" from the registry; it is told that they are set. Nothing
// is written to the registry.
using RegQueryValueExW_t = decltype(&RegQueryValueExW);
RegQueryValueExW_t RegQueryValueExW_Original;
LSTATUS WINAPI RegQueryValueExW_Hook(HKEY key, LPCWSTR name, LPDWORD reserved, LPDWORD type,
                                     LPBYTE data, LPDWORD size) {
    if (name && settings.pinnedOnly && !g_unloading &&
        (!lstrcmpiW(name, L"NoStartMenuMorePrograms") ||
         !lstrcmpiW(name, L"HideRecommendedSection"))) {
        if (type)
            *type = REG_DWORD;
        if (data && size && *size >= sizeof(DWORD))
            *(DWORD*)data = 1;
        if (size)
            *size = sizeof(DWORD);
        return ERROR_SUCCESS;
    }
    return RegQueryValueExW_Original(key, name, reserved, type, data, size);
}

bool ModInit() {
    g_callMessage = RegisterWindowMessage(L"StartMenuHub_Call");
    if (HMODULE user32 = GetModuleHandle(L"user32.dll")) {
        if (void* p = (void*)GetProcAddress(user32, "CreateWindowInBand"))
            Wh_SetFunctionHook(p, (void*)CreateWindowInBand_Hook,
                               (void**)&CreateWindowInBand_Original);
        if (void* p = (void*)GetProcAddress(user32, "CreateWindowInBandEx"))
            Wh_SetFunctionHook(p, (void*)CreateWindowInBandEx_Hook,
                               (void**)&CreateWindowInBandEx_Original);
    }
    if (HMODULE kernelBase = GetModuleHandle(L"kernelbase.dll"))
        if (void* p = (void*)GetProcAddress(kernelBase, "RegQueryValueExW"))
            Wh_SetFunctionHook(p, (void*)RegQueryValueExW_Hook,
                               (void**)&RegQueryValueExW_Original);
    return true;
}

void AfterInit() {
    // The Start menu was running already: its window exists.
    if (HWND hwnd = FindCoreWindow())
        CallOnWindowThread(hwnd, [] {
            if (!Init())
                InitSoon(FindCoreWindow());
        });
}

void ModUninit() {
    g_unloading = true;
    if (HWND hwnd = FindCoreWindow())
        CallOnWindowThread(hwnd, [] { Uninit(); });
}

void SettingsChanged() {
    if (HWND hwnd = FindCoreWindow())
        CallOnWindowThread(hwnd, [] {
            if (!g_ready)
                return;
            // The lower part is built again: its columns may have changed.
            try {
                RemoveTray();
            } catch (...) {
            }
            // The power buttons are made again with the new choice.
            if (auto content = wux::Window::Current().Content().try_as<wux::FrameworkElement>()) {
                try {
                    ApplyPower(content);
                } catch (...) {
                }
            }
            ApplyWithRetry();
        });
}

}  // namespace start

////////////////////////////////////////////////////////////////////////////////

bool g_isExplorer;

BOOL Wh_ModInit() {
    WCHAR path[MAX_PATH] = L"";
    GetModuleFileName(nullptr, path, MAX_PATH);
    PCWSTR name = wcsrchr(path, L'\\');
    name = name ? name + 1 : path;
    g_isExplorer = !lstrcmpiW(name, L"explorer.exe");

    RegisterMessages();
    LoadSettings();
    if (g_isExplorer) {
        explorer::InitHooks();
        return explorer::Start();
    }
    return start::ModInit();
}

void Wh_ModAfterInit() {
    if (!g_isExplorer)
        start::AfterInit();
}

void Wh_ModSettingsChanged() {
    LoadSettings();
    if (g_isExplorer)
        explorer::SettingsChanged();
    else
        start::SettingsChanged();
}

void Wh_ModUninit() {
    if (g_isExplorer)
        explorer::Stop();
    else
        start::ModUninit();
}

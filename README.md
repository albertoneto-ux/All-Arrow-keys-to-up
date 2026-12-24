# Arrow To Up (Geode Android)

Maps physical keyboard Left, Down, and Right arrow events to Up. The original Up key remains unchanged. Press, release, and repeat actions are intended to be preserved.

## Target
- Geode SDK version declared in `mod.json` (6.1.0)
- Geometry Dash Android 2.2074 (adjust `mod.json` if your installed GD version differs)
- Android 64-bit (`arm64-v8a`)

## Build in the cloud (no PC required)

This repository includes `.github/workflows/android-build.yml`. GitHub Actions uses the Geode SDK build action to compile the Android 64-bit package.

1. Create a new repository on GitHub.
2. Upload the contents of this folder to the repository's root. Make sure the `.github/workflows/android-build.yml` file is included; GitHub may hide dot-folders in some file pickers.
3. Open the repository's **Actions** tab.
4. Select **Build Arrow To Up (Android)**.
5. Tap **Run workflow** and confirm.
6. Wait for the workflow to finish. If it succeeds, open the completed run and download the `ArrowToUp-Android64` artifact. It will be a ZIP containing the `.geode` file.

If the workflow fails, open the failed job and copy the first actual compiler/configuration error from its log. The project has not yet been compiled or tested, so a successful workflow is not guaranteed.

## Install

Extract the downloaded artifact ZIP and import the `.geode` file through Geode. Make sure the installed Geometry Dash version matches the version declared in `mod.json`.

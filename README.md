# SMG2 SkeletalFishBossReturns
### Kingfin in SMG2

This is a port of Kingfin from Super Mario Galaxy. This was done using [Petari](https://github.com/SMGCommunity/Petari) and the skilled contributions from @shibbo of the SMGCommunity Decompilation Team.

Below is a list of everything included:
- The ObjectData archives Kingfin, his Bonefin Guards, the breakable stone pillars used in Bonefin Galaxy, and the unused breakable shell cones (which are the same class as the used pillars)
- The "SkeletalFishBoss", "SkeletalFishBossRail", "SubmarineVolcanoBigColumn", and "SubmarineVolcanoSmallColumn" objects in the Editor
- Edits for SMR.szs (BSC, WSYS, IBNK).
- An edited SoundIdToInstList.arc for loading Kingfin's sounds.
- Effects and Particles in .json format.
- A UseResource file for loading Kingfin's sounds.

Below is a list of other things that you will need:
- [SkeletalFishBoss object documentation](https://smgcommunity.github.io/galaxydatabase/config_SkeletalFishBoss.html)
- [SkeletalFishBossRail object documentation](https://smgcommunity.github.io/galaxydatabase/config_SkeletalFishBossRail.html)
- A level editor
- A particle editor with support for .json files, like [pygapa](https://github.com/AwesomeTMC/pygapa).

Setting up Kingfin works the same way that it does in SMG1.

## Credits
- @shibbo - SMG1 code decompilation
- @headpenguin - Implemented TVec::cubic
- @sy-24 - Sound Effect research & reinstating
- @superhackio - Ported SMG1 code to SMG2

## Bugfixes
Kingfin in SMG1 wasn't perfectly programmed. For this port, the code has been modified to fix some bugs.
- Kingfin's Headlights work properly 100% of the time (the "Confused Kingfin" glitch is fixed)
- The Bonefin Guards animations when respawning from a cutscene have been fixed.

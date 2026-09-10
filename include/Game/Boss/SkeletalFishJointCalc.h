#pragma once

#include "Game/Boss/SkeletalFishRailControl.h"
#include "Game/Util/JointController.h"

class SkeletalFishJointCalc {
public:
    static void calcJoint(TPos3f*, const TPos3f*, SkeletalFishRailControl*, const JointControllerInfo&);
};
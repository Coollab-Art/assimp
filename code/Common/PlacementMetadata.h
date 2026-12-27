/// @file Records which node places a light or a camera, as the node's metadata.
#pragma once
#ifndef AI_PLACEMENTMETADATA_H_INC
#define AI_PLACEMENTMETADATA_H_INC

#include <assimp/commonMetaData.h>
#include <assimp/metadata.h>
#include <assimp/scene.h>

#include <cstddef>
#include <string>

namespace Assimp {

/// @param prefix   AI_METADATA_PLACED_LIGHT_PREFIX or AI_METADATA_PLACED_CAMERA_PREFIX.
/// @param index    The index of the light or the camera in the scene.
inline void AddPlacementMetadata(aiNode &node, const char *prefix, size_t index) {
    if (nullptr == node.mMetaData) {
        node.mMetaData = new aiMetadata();
    }
    node.mMetaData->Add(prefix + std::to_string(index), true);
}

} // namespace Assimp

#endif // AI_PLACEMENTMETADATA_H_INC

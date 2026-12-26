// Igloo: template pieces from IglooStructure / IglooPieces.
//
// Source (26.4, IglooStructure.generatePieces):
//   rotation = Rotation.getRandom(random)            // nextInt(4)
//   basement = random.nextDouble() < 0.5
//   depth    = random.nextInt(8) + 4                 // only when basement
//   chest    = igloo/bottom data marker "chest"      // only when basement
//
// Cubiomes already models variant, chest XZ and the per-chunk LootTableSeed
// (placeInWorld consumes one nextLong, handleDataMarker consumes the second).
#pragma once

#include <cstdint>

#include "loots/loot.h"
#include "loots/structure_pieces.h"

namespace loots {

/** Igloo chest evaluation. No-basement igloos exist but have no chest. */
bool iglooLoot(int mc, uint64_t seed, int x, int z, StructureLoot &out);

} // namespace loots

#pragma once

#include <stdint.h>
#include <stdio.h>

#include "../ModLoader/Memory.h"
#include "Structs.h"
#include "Enums.h"
#include "classes/cApplication.h"

FuncPointer(void, SetupZKDB, (void), (0x0a6a30 + base));
FuncPointer(void, SetupBossDB, (void), (0x0a6be0 + base));
FuncPointer(void, SetupItemCreateDB, (void), (0x0a7350 + base));
FuncPointer(void, SetupItemDB, (void), (0x0a7500 + base));
FuncPointer(void, SetupEquipmentDB, (void), (0x0a76b0 + base));
FuncPointer(void, SetupExpendablesDB, (void), (0x0a7860 + base));
FuncPointer(void, SetupSampleDB, (void), (0x0a7a10 + base));
FuncPointer(float, GetEquipmentEffectStrength, (EquipmentEffect effect), (0x0b6020 + base));
FuncPointer(IceVariant*, CreateVariantFromString, (IceVariant* variant, char* text, uint64_t len), (0x0bb360 + base));
FuncPointer(IceVariant*, CreateVariantFromCStr, (IceVariant* variant, char* text), (0x0bb490 + base));
FuncPointer(void, ClearVariant, (IceVariant* variant), (0x0bbdc0 + base));
FuncPointer(void, CreateVariantFromFormat, (IceVariant* variant, const char* fmt, ...), (0x0c13e0 + base));
FuncPointer(char*, VariantGetCStr, (IceVariant* variant), (0x0de8d0 + base));
FuncPointer(void, VariantToString, (IceVariant* variant), (0x0de900 + base));
FuncPointer(uint32_t, VariantGetHash, (IceVariant* variant), (0x0deb40 + base));
FuncPointer(void, OnEnemyKill, (void* emWork), (0x359e60 + base)); // cEmWork::virtual107
FuncPointer(bool, OnBreakableHit, (void* gmkWork04, void*, void*), (0x489bb0 + base)); // cGmkWork04::scalar_deleting_destructor
FuncPointer(void, SetMasterVolume, (uint8_t volume), (0x5f73c0 + base));
FuncPointer(void, SetBGMVolume, (uint8_t volume), (0x5f7440 + base));
FuncPointer(void, SetSEVolume, (uint8_t volume), (0x5f74f0 + base));
FuncPointer(void, SetVoicesVolume, (uint8_t volume), (0x5f75a0 + base));
FuncPointer(bool, CanCraftRecipeID, (uint32_t recipe_id), (0x667a00 + base));
FuncPointer(uint8_t, GetEquipSlots, (void*), (0x66ef30 + base));
FuncPointer(void*, DisplayMessage, (char* msg), (0x67e380 + base));
FuncPointer(void*, DisplayYenMessage, (int64_t yen), (0x67e580 + base));
FuncPointer(int32_t, AddItemCount, (Item inventory[1000], uint32_t item, int32_t amount), (0x47b020 + base));
FuncPointer(bool, RollDropMusicalScore, (void*), (0x938300 + base));
FuncPointer(void, RollLootFor, (uint32_t entity_id), (0x938570 + base));
FuncPointer(bool, ShouldShowRecipe, (ItemCreateDBEntry* recipe), (0x93ce40 + base));
FuncPointer(bool, CanCraftRecipe, (ItemCreateDBEntry* recipe), (0x93cf20 + base));
FuncPointer(char*, FindItemName, (ItemDBEntry* item), (0x93d3c0 + base));
FuncPointer(char*, FindItemDescription, (ItemDBEntry* item), (0x93d4c0 + base));
FuncPointer(int32_t, SetItemCount, (Item inventory[1000], uint32_t item, int32_t amount), (0x93d630 + base));
//FuncPointer(void, LoadEntityParam, (void), (0x93e250 + base));
FuncPointer(uint8_t, GetParlorCutsceneIDToPlay, (), (0x972440 + base));
FuncPointer(cApplication*, GetApplication, (), (0x09a74e0 + base));
FuncPointer(uint32_t, NextInt, (), (0x09a7620 + base));
FuncPointer(cGameManager*, GetGameManager, (), (0x09af920 + base));
FuncPointer(SaveData*, GetSaveGame, (uint8_t slot), (0x9bb270 + base));
FuncPointer(LPCRITICAL_SECTION, GetMainCriticalSection, (void), (0x9bef20 + base));
FuncPointer(FILE**, FileOpen, (FILE** file, char* name, int32_t, int32_t), (0xa50cf0 + base));
FuncPointer(LPVOID, AllocBytes, (uint64_t size), (0xc79b44 + base));
FuncPointer(void, FreeMemory, (LPVOID ptr), (0xca42e0 + base));

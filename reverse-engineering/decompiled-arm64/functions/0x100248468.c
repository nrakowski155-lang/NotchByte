// rea decompile_all
// name: FUN_100248468
// address: 0x100248468
// body: available
// range: 0x100248468-0x100248ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100248854) */
/* WARNING: Removing unreachable block (ram,0x000100248780) */
/* WARNING: Removing unreachable block (ram,0x00010024868c) */
/* WARNING: Removing unreachable block (ram,0x000100248700) */
/* WARNING: Removing unreachable block (ram,0x0001002488dc) */
/* WARNING: Removing unreachable block (ram,0x0001002485d8) */

void FUN_100248468(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined *puVar4;
  KeyedDecodingContainer<undefined> KVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long extraout_x8;
  long unaff_x21;
  long lVar12;
  undefined1 auStack_1a0 [8];
  undefined1 *local_198;
  byte *local_190;
  uint local_188;
  uint local_184;
  byte *local_180;
  undefined8 *local_178;
  byte *local_170;
  byte *local_168;
  undefined *local_160;
  undefined8 local_158;
  undefined8 local_150;
  byte local_148;
  byte bStack_147;
  undefined6 uStack_146;
  undefined8 uStack_140;
  undefined8 local_138;
  byte *pbStack_130;
  undefined *local_128;
  byte *pbStack_120;
  undefined *local_118;
  byte *pbStack_110;
  undefined *local_108;
  byte *pbStack_100;
  undefined *local_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 local_e0;
  byte local_d8;
  undefined1 uStack_d7;
  undefined6 uStack_d6;
  undefined8 local_d0;
  undefined8 uStack_c8;
  byte *local_c0;
  undefined *puStack_b8;
  byte *local_b0;
  undefined *puStack_a8;
  byte *local_a0;
  undefined *puStack_98;
  byte *local_90;
  undefined *puStack_88;
  undefined1 *local_80;
  undefined *puStack_78;
  undefined1 local_70;
  undefined1 local_51;
  
  puVar4 = &DAT_100770840;
  FUN_1001be828();
  lVar12 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_100248e34();
  KVar5 = Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_148 = 0;
    FUN_100249978();
    puVar6 = &DAT_10071d828;
    Swift::KeyedDecodingContainer::_decode
              (&local_d8,&DAT_10071d828,&local_148,puVar4,&DAT_10071d828,KVar5.unknown);
    bVar1 = local_d8;
    local_148 = 1;
    FUN_1002499b8();
    puVar7 = &DAT_10071d8a8;
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_d8,&DAT_10071d8a8,&local_148,puVar4,&DAT_10071d8a8,puVar6);
    bVar3 = local_d8;
    local_148 = 2;
    FUN_1002499f8();
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_d8,&DAT_10071dde8,&local_148,puVar4,&DAT_10071dde8,puVar7);
    local_158 = CONCAT62(uStack_d6,CONCAT11(uStack_d7,local_d8));
    local_d8 = 3;
    local_150 = local_d0;
    _swift_bridgeObjectRetain();
    pbVar8 = &local_d8;
    puVar6 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    local_d8 = 4;
    local_168 = pbVar8;
    local_160 = puVar6;
    _swift_bridgeObjectRetain(puVar6);
    pbVar8 = &local_d8;
    puVar6 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    local_d8 = 5;
    local_178 = param_1;
    local_170 = pbVar8;
    _swift_bridgeObjectRetain(puVar6);
    pbVar8 = &local_d8;
    puVar7 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    local_148 = 6;
    local_180 = pbVar8;
    FUN_100249a38();
    _swift_bridgeObjectRetain(puVar7);
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_d8,&DAT_10071d7a8,&local_148,puVar4,&DAT_10071d7a8,pbVar8);
    local_188 = (uint)bVar1;
    local_184 = (uint)local_d8;
    local_d8 = 7;
    pbVar8 = &local_d8;
    puVar10 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    local_51 = 8;
    local_190 = pbVar8;
    _swift_bridgeObjectRetain(puVar10);
    puVar9 = &local_51;
    puVar11 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    local_198 = puVar9;
    (**(code **)(lVar12 + 8))(auStack_1a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar4);
    uVar2 = local_150;
    puVar4 = local_160;
    bVar1 = (byte)local_188;
    bStack_147 = bVar3;
    uStack_140 = local_158;
    local_138 = local_150;
    pbStack_130 = local_168;
    local_128 = local_160;
    pbStack_120 = local_170;
    pbStack_110 = local_180;
    pbStack_100 = local_190;
    uStack_f0 = SUB81(local_198,0);
    uStack_ef = (undefined7)((ulong)local_198 >> 8);
    uStack_e8 = SUB81(puVar11,0);
    uStack_e7 = (undefined7)((ulong)puVar11 >> 8);
    local_e0 = (undefined1)local_184;
    local_148 = bVar1;
    local_118 = puVar6;
    local_108 = puVar7;
    local_f8 = puVar10;
    FUN_100248d4c(&local_148);
    _swift_bridgeObjectRelease(uVar2);
    _swift_bridgeObjectRelease(puVar4);
    _swift_bridgeObjectRelease(puVar6);
    _swift_bridgeObjectRelease(puVar7);
    _swift_bridgeObjectRelease(puVar10);
    FUN_100009f08(param_2);
    local_d0 = local_158;
    uStack_c8 = uVar2;
    local_c0 = local_168;
    puStack_b8 = puVar4;
    local_b0 = local_170;
    local_a0 = local_180;
    local_90 = local_190;
    local_80 = local_198;
    local_70 = (undefined1)local_184;
    local_d8 = bVar1;
    puStack_a8 = puVar6;
    puStack_98 = puVar7;
    puStack_88 = puVar10;
    puStack_78 = puVar11;
    FUN_100248dc0(&local_d8);
    local_178[9] = pbStack_100;
    local_178[8] = local_108;
    local_178[0xb] = CONCAT71(uStack_ef,uStack_f0);
    local_178[10] = local_f8;
    *(ulong *)((long)local_178 + 0x61) = CONCAT17(local_e0,uStack_e7);
    *(ulong *)((long)local_178 + 0x59) = CONCAT17(uStack_e8,uStack_ef);
    local_178[1] = uStack_140;
    *local_178 = CONCAT62(uStack_146,CONCAT11(bStack_147,local_148));
    local_178[3] = pbStack_130;
    local_178[2] = local_138;
    local_178[5] = pbStack_120;
    local_178[4] = local_128;
    local_178[7] = pbStack_110;
    local_178[6] = local_118;
  }
  else {
    FUN_100009f08(param_2);
    _swift_bridgeObjectRelease(0);
    _swift_bridgeObjectRelease(0);
    _swift_bridgeObjectRelease(0);
    _swift_bridgeObjectRelease(0);
    _swift_bridgeObjectRelease(0);
  }
  return;
}


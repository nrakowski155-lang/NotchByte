// rea decompile_all
// name: FUN_1000b0ed0
// address: 0x1000b0ed0
// body: available
// range: 0x1000b0ed0-0x1000b153f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000b12fc) */
/* WARNING: Removing unreachable block (ram,0x0001000b1244) */
/* WARNING: Removing unreachable block (ram,0x0001000b1094) */
/* WARNING: Removing unreachable block (ram,0x0001000b10f8) */
/* WARNING: Removing unreachable block (ram,0x0001000b1298) */
/* WARNING: Removing unreachable block (ram,0x0001000b12c0) */
/* WARNING: Removing unreachable block (ram,0x0001000b1364) */
/* WARNING: Removing unreachable block (ram,0x0001000b0fbc) */
/* WARNING: Removing unreachable block (ram,0x0001000b13d0) */
/* WARNING: Removing unreachable block (ram,0x0001000b11e8) */
/* WARNING: Removing unreachable block (ram,0x0001000b141c) */
/* WARNING: Removing unreachable block (ram,0x0001000b1434) */
/* WARNING: Removing unreachable block (ram,0x0001000b1180) */
/* WARNING: Removing unreachable block (ram,0x0001000b11a0) */

double FUN_1000b0ed0(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined *puVar8;
  undefined *puVar9;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  long extraout_x8;
  long unaff_x21;
  long lVar10;
  double dVar11;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  long local_a0;
  undefined1 local_89;
  undefined1 local_88;
  undefined1 uStack_87;
  undefined4 uStack_86;
  undefined2 uStack_82;
  double local_80;
  undefined *local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined4 local_66;
  undefined2 local_62;
  
  puVar6 = &DAT_100763c78;
  FUN_1000025c4();
  lVar10 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar7 = &DAT_100761488;
  FUN_1000025c4();
  _swift_initStaticObject();
  FUN_1000b052c();
  local_a0 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1000b1540();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_88 = 0;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_a8 = (uint)CONCAT71(extraout_var,bVar3);
    local_a4 = local_a8 & 1;
    local_88 = 1;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_b0 = (uint)CONCAT71(extraout_var_00,bVar3);
    local_ac = local_b0 & 1;
    local_88 = 2;
    dVar11 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    puVar8 = &DAT_100763c88;
    FUN_1000025c4(&DAT_100763c88);
    local_89 = 3;
    puVar9 = &DAT_100763c90;
    FUN_1000b15c0(&DAT_100763c90,FUN_1000b1580,
                  PTR__Swift__Swift__Set<undefined>_>Swift__Decodable_100701858);
    Swift::KeyedDecodingContainer::_decode(&local_88,puVar8,&local_89,puVar6,puVar8,puVar9);
    uVar2 = CONCAT26(uStack_82,CONCAT42(uStack_86,CONCAT11(uStack_87,local_88)));
    _swift_bridgeObjectRetain(uVar2);
    _swift_bridgeObjectRelease(puVar7);
    local_88 = 4;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_b4 = (uint)bVar3;
    local_88 = 5;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_b8 = (uint)CONCAT71(extraout_var_01,bVar3);
    uVar1 = local_b8 & 1;
    local_88 = 6;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_c0 = (uint)CONCAT71(extraout_var_02,bVar3);
    local_bc = local_c0 & 1;
    local_88 = 7;
    bVar3 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_c8 = (undefined4)CONCAT71(extraout_var_03,bVar3);
    local_88 = 8;
    local_c4 = uVar1;
    bVar4 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_d0 = (uint)CONCAT71(extraout_var_04,bVar4);
    local_cc = local_d0 & 1;
    local_88 = 9;
    bVar4 = Swift::KeyedDecodingContainer::_decode(&local_88,puVar6);
    local_89 = 10;
    bVar5 = Swift::KeyedDecodingContainer::_decode(&local_89,puVar6);
    (**(code **)(lVar10 + 8))((long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar6);
    FUN_100009f08(local_a0);
    local_88 = (undefined1)local_a4;
    uStack_87 = (undefined1)local_ac;
    local_70 = (undefined1)local_b4;
    local_6f = (undefined1)local_c4;
    local_6e = (undefined1)local_bc;
    local_6c = (undefined1)local_cc;
    local_80 = dVar11;
    local_78 = (undefined *)uVar2;
    local_6d = bVar3;
    local_6b = bVar4;
    local_6a = bVar5;
    FUN_100014dc4(&local_88);
  }
  else {
    dVar11 = 10.0;
    FUN_100009f08(local_a0);
    local_88 = 1;
    uStack_87 = 0;
    uStack_86 = local_66;
    uStack_82 = local_62;
    local_70 = 1;
    local_6f = 1;
    local_6e = 0;
    local_6c = 0;
    local_6a = 0;
    local_80 = dVar11;
    local_78 = puVar7;
    local_6d = 0;
    local_6b = 1;
    FUN_100014dc4(&local_88);
  }
  return dVar11;
}


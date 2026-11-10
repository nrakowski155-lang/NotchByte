// rea decompile_all
// name: FUN_1001450f4
// address: 0x1001450f4
// body: available
// range: 0x1001450f4-0x1001454c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001001453cc) */
/* WARNING: Removing unreachable block (ram,0x00010014533c) */
/* WARNING: Removing unreachable block (ram,0x00010014528c) */
/* WARNING: Removing unreachable block (ram,0x0001001452e4) */
/* WARNING: Removing unreachable block (ram,0x000100145380) */
/* WARNING: Removing unreachable block (ram,0x000100145390) */
/* WARNING: Removing unreachable block (ram,0x000100145394) */
/* WARNING: Removing unreachable block (ram,0x000100145444) */
/* WARNING: Removing unreachable block (ram,0x000100145398) */
/* WARNING: Removing unreachable block (ram,0x0001001451d8) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100145374 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001450f4(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined *puVar7;
  KeyedDecodingContainer<undefined> KVar8;
  __int64 _Var9;
  __int64 _Var10;
  undefined *puVar11;
  undefined *puVar12;
  long extraout_x8;
  long unaff_x21;
  long lVar13;
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  uint local_b0;
  uint local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined4 local_7d;
  undefined1 local_79;
  __int64 local_78;
  __int64 _Stack_70;
  undefined8 local_68;
  undefined1 local_56;
  undefined4 local_55;
  undefined1 local_51;
  
  puVar7 = &DAT_100769198;
  FUN_1000025c4();
  lVar13 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_1001454c4();
  KVar8 = Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_98 = 0;
    FUN_1000365c0();
    Swift::KeyedDecodingContainer::_decode
              (&local_90,&DAT_10070fa90,&local_98,puVar7,&DAT_10070fa90,KVar8.unknown);
    local_a8 = local_90;
    uStack_a0 = uStack_88;
    local_90._0_1_ = 1;
    bVar6 = Swift::KeyedDecodingContainer::_decode(&local_90,puVar7);
    local_ac = (uint)bVar6;
    local_90._0_1_ = 2;
    bVar6 = Swift::KeyedDecodingContainer::_decode(&local_90,puVar7);
    local_b0 = (uint)bVar6;
    local_90._0_1_ = 3;
    bVar6 = Swift::KeyedDecodingContainer::_decode(&local_90,puVar7);
    local_90._0_1_ = 4;
    local_b8 = param_1;
    _Var9 = Swift::KeyedDecodingContainer::_decode(&local_90,puVar7);
    local_90 = CONCAT71(local_90._1_7_,5);
    _Var10 = Swift::KeyedDecodingContainer::_decode(_Var9,puVar7);
    puVar11 = &DAT_100761b60;
    FUN_1000025c4(&DAT_100761b60);
    local_56 = 6;
    puVar12 = &DAT_1007691a8;
    FUN_100145504(&DAT_1007691a8,
                  PTR___protocol_witness_table_for_Swift_String___Swift_Decodable_in_Swift_1007014a8
                  ,PTR__Swift__Swift__Array<undefined>_>Swift__Decodable_100701720);
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_98,puVar11,&local_56,puVar7,puVar11,puVar12);
    (**(code **)(lVar13 + 8))(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar7);
    uVar3 = CONCAT71(uStack_97,local_98);
    _swift_bridgeObjectRetain(uVar3);
    FUN_100009f08(param_2);
    uVar5 = uStack_a0;
    uVar4 = local_a8;
    local_90 = local_a8;
    uStack_88 = uStack_a0;
    uVar1 = (undefined1)local_ac;
    uVar2 = (undefined1)local_b0;
    local_80 = uVar1;
    local_7f = uVar2;
    local_7e = bVar6;
    local_78 = _Var9;
    _Stack_70 = _Var10;
    local_68 = uVar3;
    FUN_100074b38(&local_90);
    *local_b8 = uVar4;
    local_b8[1] = uVar5;
    *(undefined1 *)(local_b8 + 2) = uVar1;
    *(undefined1 *)((long)local_b8 + 0x11) = uVar2;
    *(bool *)((long)local_b8 + 0x12) = bVar6;
    local_b8[3] = _Var9;
    local_b8[4] = _Var10;
    local_b8[5] = uVar3;
  }
  else {
    FUN_100009f08(param_2);
    local_7d = local_55;
    local_79 = local_51;
    local_68 = 0;
    local_90 = 5;
    uStack_88 = 2;
    local_80 = 0;
    local_7f = 0;
    local_7e = 0;
    local_78 = 7;
    _Stack_70 = 7;
    FUN_100074b38(&local_90);
  }
  return;
}


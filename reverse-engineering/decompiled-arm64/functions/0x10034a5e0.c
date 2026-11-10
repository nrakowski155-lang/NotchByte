// rea decompile_all
// name: FUN_10034a5e0
// address: 0x10034a5e0
// body: available
// range: 0x10034a5e0-0x10034a99f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010034a944) */
/* WARNING: Removing unreachable block (ram,0x00010034a7b4) */

uint FUN_10034a5e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,code *param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  PublicKey PVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long extraout_x8;
  long lVar10;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar11;
  long extraout_x12;
  uint uVar12;
  undefined8 unaff_x20;
  long lVar13;
  long lVar14;
  undefined *puVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long alStack_130 [2];
  undefined *local_120;
  long local_118;
  long local_110;
  undefined *local_108;
  undefined *local_100;
  undefined1 auStack_a8 [72];
  
  local_108 = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  lVar9 = *(long *)(local_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar14 = (long)alStack_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar14;
  local_100 = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
  lVar10 = *(long *)(local_100 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar14 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  lVar18 = *(long *)(PVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar19 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_10034cbe8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  puVar17 = (undefined8 *)(lVar19 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  FUN_100370c14();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar13 = (long)puVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10026ac84(param_6);
  FUN_1003d7374(auStack_a8,param_6);
  FUN_10026ac50(param_6);
  alStack_130[1] = lVar19;
  local_120 = PVar4.unknown;
  local_118 = lVar13 - extraout_x12;
  (*param_7)(lVar13,param_2,param_3,param_4,param_5,auStack_a8);
  FUN_10026ac50(auStack_a8);
  lVar6 = local_118;
  FUN_100014e4c(lVar13,local_118,FUN_100370c14);
  FUN_100009368(unaff_x20,puVar17,FUN_10034cbe8);
  puVar7 = puVar17;
  _swift_getEnumCaseMultiPayload(puVar17,lVar5);
  puVar15 = local_100;
  puVar2 = local_108;
  lVar13 = local_110;
  puVar1 = local_120;
  lVar5 = alStack_130[1];
  iVar3 = (int)puVar7;
  if (iVar3 < 2) {
    if (iVar3 == 0) {
      (**(code **)(lVar18 + 0x20))(alStack_130[1],puVar17,local_120);
      FUN_100371c6c(param_1,lVar6);
      uVar12 = (uint)param_1;
      pcVar11 = *(code **)(lVar18 + 8);
      lVar14 = lVar5;
      puVar15 = puVar1;
    }
    else {
      (**(code **)(lVar10 + 0x20))(lVar14,puVar17,local_100);
      FUN_100371c90(param_1,lVar6);
      uVar12 = (uint)param_1;
      pcVar11 = *(code **)(lVar10 + 8);
    }
    (*pcVar11)(lVar14,puVar15);
    FUN_100014e90(lVar6,FUN_100370c14);
  }
  else {
    if (iVar3 == 2) {
      (**(code **)(lVar9 + 0x20))(local_110,puVar17,local_108);
      lVar5 = local_118;
      FUN_1003720b8(param_1,local_118);
      uVar12 = (uint)param_1;
      (**(code **)(lVar9 + 8))(lVar13,puVar2);
    }
    else {
      uVar16 = *puVar17;
      FUN_10026ac84(param_6);
      uVar8 = param_6;
      FUN_10034c930(param_6);
      FUN_10026ac50(param_6);
      lVar5 = local_118;
      FUN_1003720dc(param_1,local_118,uVar8,uVar16);
      uVar12 = (uint)param_1;
    }
    FUN_100014e90(lVar5,FUN_100370c14);
  }
  return uVar12 & 1;
}


// rea decompile_all
// name: FUN_100275450
// address: 0x100275450
// body: available
// range: 0x100275450-0x10027576f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100275450(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  PublicKey PVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x12;
  code *pcVar7;
  long unaff_x21;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar2 = 0;
  local_70 = param_2;
  local_68 = param_3;
  FUN_10034cbe8();
  local_80 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = 0;
  local_88 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = (long)(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100771198;
  local_78 = lVar2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar9 = (undefined1 *)(lVar2 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  lVar12 = *(long *)(PVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = (long)puVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar11 = lVar10 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar11 - extraout_x12;
  *param_1 = 0;
  FUN_10044b250(local_70,local_68);
  lVar2 = local_78;
  if (unaff_x21 == 0) {
    FUN_10023d530(lVar11);
    FUN_100014e4c(lVar11,lVar8,FUN_100344010);
    lVar11 = 0;
    FUN_1004220ac();
    FUN_100009368(lVar8 + *(int *)(lVar11 + 0x28),lVar2,FUN_10034cc84);
    puVar6 = local_88;
    FUN_100014e4c(lVar2,local_88,FUN_10034cbe8);
    puVar5 = puVar6;
    _swift_getEnumCaseMultiPayload(puVar6,local_80);
    bVar1 = (int)puVar5 == 0;
    if (bVar1) {
      (**(code **)(lVar12 + 0x20))(puVar9,puVar6,PVar4.unknown);
    }
    else {
      FUN_100014e90(puVar6,FUN_10034cbe8);
    }
    (**(code **)(lVar12 + 0x38))(puVar9,!bVar1,1,PVar4.unknown);
    puVar6 = puVar9;
    (**(code **)(lVar12 + 0x30))(puVar9,1,PVar4.unknown);
    if ((int)puVar6 == 1) {
      FUN_10024dacc(puVar9,&DAT_100771198);
      FUN_10023d824();
      _swift_allocError(&DAT_10071cc68,puVar9,0,0);
      *puVar9 = 1;
      _swift_willThrow();
      FUN_100014e90(lVar8,FUN_100344010);
    }
    else {
      FUN_100014e90(lVar8,FUN_100344010);
      pcVar7 = *(code **)(lVar12 + 0x20);
      (*pcVar7)(lVar10,puVar9,PVar4.unknown);
      puVar3 = &DAT_100770948;
      FUN_1001be828();
      (*pcVar7)(param_1 + *(int *)(puVar3 + 0x24),lVar10,PVar4.unknown);
    }
  }
  return;
}


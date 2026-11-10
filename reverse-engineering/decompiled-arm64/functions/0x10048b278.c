// rea decompile_all
// name: FUN_10048b278
// address: 0x10048b278
// body: available
// range: 0x10048b278-0x10048b4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10048b278(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar4;
  uint uVar5;
  long *unaff_x20;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar4 = *(long *)(*unaff_x20 + 0x70);
  lVar11 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar8 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar8 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar10 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar7 - extraout_x12_01;
  (*(code *)unaff_x20[5])(lVar6);
  FUN_10049d5a4(lVar7);
  pcVar9 = *(code **)(lVar11 + 0x10);
  (*pcVar9)(lVar10,lVar6,lVar4);
  puVar1 = &DAT_100779008;
  FUN_1001be828(&DAT_100779008);
  puVar2 = &local_a0;
  _swift_dynamicCast(puVar2,lVar10,lVar4,puVar1,6);
  if (((ulong)puVar2 & 1) == 0) {
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    pcVar9 = *(code **)(lVar11 + 8);
    (*pcVar9)(lVar7,lVar4);
    (*pcVar9)(lVar6,lVar4);
    FUN_10024dacc(&local_a0,&DAT_100779010);
  }
  else {
    FUN_10009c110(&local_a0,auStack_78);
    (*pcVar9)(lVar8,lVar7,lVar4);
    puVar2 = &local_d0;
    _swift_dynamicCast(puVar2,lVar8,lVar4,puVar1,6);
    if (((ulong)puVar2 & 1) != 0) {
      FUN_10009c110(&local_d0,&local_a0);
      puVar3 = auStack_78;
      FUN_10003655c(puVar3,local_60);
      puVar2 = &local_a0;
      FUN_10049ef40(puVar2,local_60,uStack_58,puVar3);
      uVar5 = (uint)puVar2;
      FUN_100009f08(&local_a0);
      pcVar9 = *(code **)(lVar11 + 8);
      (*pcVar9)(lVar7,lVar4);
      (*pcVar9)(lVar6,lVar4);
      FUN_100009f08(auStack_78);
      goto LAB_10048b49c;
    }
    local_b0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    pcVar9 = *(code **)(lVar11 + 8);
    (*pcVar9)(lVar7,lVar4);
    (*pcVar9)(lVar6,lVar4);
    FUN_10024dacc(&local_d0,&DAT_100779010);
    FUN_100009f08(auStack_78);
  }
  uVar5 = 0;
LAB_10048b49c:
  return uVar5 & 1;
}


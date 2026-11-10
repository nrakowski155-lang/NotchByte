// rea decompile_all
// name: FUN_1002624dc
// address: 0x1002624dc
// body: available
// range: 0x1002624dc-0x10026271f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002624dc(undefined8 param_1,long param_2,long param_3)

{
  bool bVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x12;
  long lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  long lVar10;
  undefined1 auStack_d0 [16];
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  undefined8 local_70;
  
  lVar10 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar8 - extraout_x12;
  pcVar9 = *(code **)(lVar10 + 0x10);
  (*pcVar9)(lVar6,param_1,param_2);
  uVar7 = *(undefined8 *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8);
  local_c0 = param_2;
  local_b8 = uVar7;
  Swift::Sequence::_withContiguousStorageIfAvailable();
  lVar5 = local_80;
  lVar4 = local_88;
  if (local_80 == 0) {
    (*pcVar9)(puVar8,lVar6,param_2);
    puVar2 = &DAT_100770138;
    FUN_1001be828(&DAT_100770138);
    plVar3 = &local_b0;
    _swift_dynamicCast(plVar3,puVar8,param_2,puVar2,6);
    if (((ulong)plVar3 & 1) == 0) {
      local_90 = 0;
      lStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      FUN_10024dacc(&local_b0,&DAT_100770140);
    }
    else {
      FUN_10009c110(&local_b0,&local_88);
      FUN_10003655c(&local_88,local_70);
      bVar1 = Swift::_HasContiguousBytes::get__providesContiguousBytesNoCopy();
      if (bVar1) {
        FUN_10003655c(&local_88,local_70);
        Swift::_HasContiguousBytes::_withUnsafeBytes();
        pcVar9 = *(code **)(lVar10 + 8);
        (*pcVar9)(lVar6,param_2);
        lVar5 = lStack_a8;
        lVar4 = local_b0;
        FUN_100009f08(&local_88);
        goto LAB_1002626d4;
      }
      FUN_100009f08(&local_88);
    }
    lVar4 = lVar6;
    lVar5 = param_2;
    FUN_10023cd94(lVar6,param_2,uVar7);
  }
  pcVar9 = *(code **)(lVar10 + 8);
  (*pcVar9)(lVar6,param_2);
LAB_1002626d4:
  FUN_1002638e8(lVar4,lVar5);
  (*pcVar9)(param_1,param_2);
  return lVar4;
}


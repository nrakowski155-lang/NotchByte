// rea decompile_all
// name: FUN_10023bb54
// address: 0x10023bb54
// body: available
// range: 0x10023bb54-0x10023bd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023bb54(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,long param_6,undefined8 param_7,code *param_8)

{
  bool bVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x12;
  undefined8 uVar6;
  undefined1 *puVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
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
  
  lVar9 = *(long *)(param_4 + -8);
  local_e8 = param_1;
  local_e0 = param_3;
  local_d8 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar7 - extraout_x12;
  pcVar8 = *(code **)(lVar9 + 0x10);
  (*pcVar8)(lVar10,param_2);
  uVar6 = *(undefined8 *)(*(long *)(*(long *)(param_6 + 8) + 8) + 8);
  local_c0 = param_4;
  local_b8 = uVar6;
  Swift::Sequence::_withContiguousStorageIfAvailable();
  lVar5 = local_80;
  lVar4 = local_88;
  if (local_80 == 0) {
    (*pcVar8)(puVar7,lVar10,param_4);
    puVar2 = &DAT_100770138;
    FUN_1001be828(&DAT_100770138);
    plVar3 = &local_b0;
    _swift_dynamicCast(plVar3,puVar7,param_4,puVar2,6);
    if (((ulong)plVar3 & 1) == 0) {
      local_90 = 0;
      lStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      FUN_10023d8f4(&local_b0);
    }
    else {
      FUN_10009c110(&local_b0,&local_88);
      FUN_10003655c(&local_88,local_70);
      bVar1 = Swift::_HasContiguousBytes::get__providesContiguousBytesNoCopy();
      if (bVar1) {
        FUN_10003655c(&local_88,local_70);
        Swift::_HasContiguousBytes::_withUnsafeBytes();
        pcVar8 = *(code **)(lVar9 + 8);
        (*pcVar8)(lVar10,param_4);
        lVar5 = lStack_a8;
        lVar4 = local_b0;
        FUN_100009f08(&local_88);
        goto LAB_10023bd4c;
      }
      FUN_100009f08(&local_88);
    }
    lVar4 = lVar10;
    lVar5 = param_4;
    FUN_10023cd94(lVar10,param_4,uVar6);
  }
  pcVar8 = *(code **)(lVar9 + 8);
  (*pcVar8)(lVar10,param_4);
LAB_10023bd4c:
  (*param_8)(local_e8,lVar4,lVar5,local_e0,local_d8);
  (*pcVar8)(param_2,param_4);
  return;
}


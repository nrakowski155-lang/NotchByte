// rea decompile_all
// name: FUN_1003dc8d0
// address: 0x1003dc8d0
// body: available
// range: 0x1003dc8d0-0x1003dca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003dc8d0(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar3;
  long extraout_x12;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  lVar4 = *(long *)(param_1 + 0x18);
  lVar9 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar5 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = *(long *)(param_1 + 0x10);
  lVar10 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar7 = lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lStack_88 = *(long *)(param_1 + 0x28);
  local_90 = *(long *)(param_1 + 0x20);
  uVar1 = 0;
  lStack_80 = lVar6;
  lStack_78 = lVar4;
  local_70 = local_90;
  lStack_68 = lStack_88;
  FUN_1003dd270(0,&lStack_80);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12;
  (**(code **)(extraout_x8_01 + 0x10))(lVar8);
  lVar2 = lVar8;
  _swift_getEnumCaseMultiPayload(lVar8,uVar1);
  if ((int)lVar2 == 1) {
    (**(code **)(lVar9 + 0x20))(lVar5,lVar8,lVar4);
    lVar2 = lVar4;
    (**(code **)(lStack_88 + 8))(local_90,lVar4);
    pcVar3 = *(code **)(lVar9 + 8);
    lVar7 = lVar5;
    lVar6 = lVar4;
  }
  else {
    (**(code **)(lVar10 + 0x20))(lVar7,lVar8,lVar6);
    lVar2 = lVar6;
    (**(code **)(local_90 + 8))(lVar6);
    pcVar3 = *(code **)(lVar10 + 8);
  }
  (*pcVar3)(lVar7,lVar6);
  return lVar2;
}


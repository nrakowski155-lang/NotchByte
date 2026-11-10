// rea decompile_all
// name: FUN_10053f360
// address: 0x10053f360
// body: available
// range: 0x10053f360-0x10053f503 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053f360(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  
  lVar1 = 0;
  FUN_10053f90c();
  lVar9 = *(long *)(lVar1 + -8);
  lVar1 = *(long *)(lVar9 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = auStack_80 + -(lVar1 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_1007807c0;
  FUN_1001be828();
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  uVar5 = *(undefined8 *)(param_2 + 8);
  FUN_1005403d8(param_3,puVar7);
  uVar4 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar10 = uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff);
  uVar6 = lVar1 + uVar10 + 7 & 0xfffffffffffffff8;
  puVar3 = &DAT_100742338;
  _swift_allocObject(&DAT_100742338,uVar6 + 8,uVar4 | 7);
  FUN_1005404e8(puVar7,puVar3 + uVar10);
  *(undefined8 *)(puVar3 + uVar6) = uVar5;
  local_70 = uVar5;
  _swift_retain(uVar5);
  FUN_1001be828(&DAT_1007807d8);
  FUN_1005405c8();
  SwiftUI::Button::_init();
  FUN_1001d7668(&DAT_1007807c8,&DAT_1007807c0,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  FUN_100540578();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle(param_1);
  (**(code **)(lVar8 + 8))((long)puVar7 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  return;
}


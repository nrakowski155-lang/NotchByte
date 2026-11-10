// rea decompile_all
// name: FUN_1000f94f8
// address: 0x1000f94f8
// body: available
// range: 0x1000f94f8-0x1000f960b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f94f8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,Set param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  long lVar2;
  HorizontalAlignment HVar3;
  undefined *puVar4;
  Set _all;
  long extraout_x8;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  HVar3.unknown = &DAT_100766310;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar3.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = (undefined8 *)(&stack0xffffffffffffffa0 + lVar2);
  HVar3 = SwiftUI::HorizontalAlignment::get_center(HVar3);
  *puVar5 = HVar3.unknown;
  *(undefined8 *)(&stack0xffffffffffffffa8 + lVar2) = 0;
  (&stack0xffffffffffffffb0)[lVar2] = 1;
  puVar4 = &DAT_100766328;
  FUN_1000025c4();
  FUN_1000f960c((undefined1 *)((long)puVar5 + (long)*(int *)(puVar4 + 0x2c)),param_6.unknown,param_7
               );
  _all = SwiftUI::Edge::Set::get_all(param_6);
  uVar6 = 0x4010000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  FUN_100009848(puVar5,param_1,&DAT_100766310);
  puVar4 = &DAT_1007662f8;
  FUN_1000025c4();
  puVar1 = (undefined1 *)(param_1 + *(int *)(puVar4 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar6;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(puVar5,&DAT_100766310);
  return;
}


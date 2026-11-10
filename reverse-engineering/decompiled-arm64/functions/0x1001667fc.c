// rea decompile_all
// name: FUN_1001667fc
// address: 0x1001667fc
// body: available
// range: 0x1001667fc-0x10016699b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001667fc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,ulong param_6,Set param_7,undefined8 param_8,undefined8 param_9
                  ,uint param_10)

{
  undefined1 *puVar1;
  long lVar2;
  HorizontalAlignment HVar3;
  Set _all;
  undefined *puVar4;
  long extraout_x8;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  HVar3.unknown = &DAT_10076a1c0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar3.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = (undefined8 *)(&stack0xffffffffffffff90 + lVar2);
  if ((param_6 & 1) != 0) {
    HVar3 = SwiftUI::HorizontalAlignment::get_leading(HVar3);
    *puVar5 = HVar3.unknown;
    *(undefined8 *)(&stack0xffffffffffffff98 + lVar2) = 0x4024000000000000;
    (&stack0xffffffffffffffa0)[lVar2] = 0;
    puVar4 = &DAT_10076a1c8;
    FUN_1000025c4();
    FUN_10016699c((undefined1 *)((long)puVar5 + (long)*(int *)(puVar4 + 0x2c)),param_7.unknown,
                  param_8,param_9,param_10 & 1);
    _all = SwiftUI::Edge::Set::get_bottom(param_7);
    uVar6 = 0x4024000000000000;
    SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
    FUN_100009848(puVar5,param_1,&DAT_10076a1c0);
    puVar4 = &DAT_10076a1b0;
    FUN_1000025c4();
    puVar1 = (undefined1 *)(param_1 + *(int *)(puVar4 + 0x24));
    *puVar1 = (char)_all.unknown;
    *(undefined8 *)(puVar1 + 8) = uVar6;
    *(undefined8 *)(puVar1 + 0x10) = param_3;
    *(undefined8 *)(puVar1 + 0x18) = param_4;
    *(undefined8 *)(puVar1 + 0x20) = param_5;
    puVar1[0x28] = 0;
    FUN_100009a38(puVar5,&DAT_10076a1c0);
    (**(code **)(*(long *)(puVar4 + -8) + 0x38))(param_1,0,1,puVar4);
    return;
  }
  puVar4 = &DAT_10076a1b0;
  FUN_1000025c4();
                    /* WARNING: Could not recover jumptable at 0x000100166998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar4 + -8) + 0x38))(param_1,1,1,puVar4);
  return;
}


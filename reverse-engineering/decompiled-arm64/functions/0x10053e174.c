// rea decompile_all
// name: FUN_10053e174
// address: 0x10053e174
// body: available
// range: 0x10053e174-0x10053e243 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053e174(void)

{
  long lVar1;
  VerticalAlignment VVar2;
  undefined *puVar3;
  long extraout_x8;
  undefined8 *puVar4;
  
  VVar2.unknown = &DAT_100780628;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar2.unknown + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = (undefined8 *)(&stack0xffffffffffffffc0 + lVar1);
  VVar2 = SwiftUI::VerticalAlignment::get_center(VVar2);
  *puVar4 = VVar2.unknown;
  *(undefined8 *)(&stack0xffffffffffffffc8 + lVar1) = 0;
  (&stack0xffffffffffffffd0)[lVar1] = 0;
  puVar3 = &DAT_100780630;
  FUN_1001be828();
  FUN_10053e244((undefined1 *)((long)puVar4 + (long)*(int *)(puVar3 + 0x2c)));
  FUN_1001d7668(&DAT_100780638,&DAT_100780628,
                PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8);
  (extension_SwiftUI)::SwiftUI::View::_labelsHidden();
  FUN_10024dacc(puVar4,&DAT_100780628);
  return;
}


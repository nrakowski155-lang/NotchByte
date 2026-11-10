// rea decompile_all
// name: FUN_10019de8c
// address: 0x10019de8c
// body: available
// range: 0x10019de8c-0x10019e05f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019de8c(void *param_1,Alignment param_2,undefined8 param_3)

{
  Alignment AVar1;
  long lVar2;
  undefined1 auStack_9e8 [504];
  undefined1 auStack_7f0 [480];
  undefined1 auStack_610 [480];
  undefined *local_430;
  undefined8 local_428;
  undefined1 auStack_420 [112];
  undefined8 local_3b0;
  undefined2 local_3a8;
  undefined1 auStack_238 [504];
  
  if (param_2.unknown[0x28] == '\x02') {
    lVar2 = 0;
  }
  else {
    lVar2 = *(long *)(param_2.unknown + 0x20);
    if (lVar2 == 100) {
      SwiftUI::Alignment::get_center(param_2);
      FUN_1000c2b20(&local_430,0,1,0,1,0,1,0,1,0,1);
      local_3b0 = 0x3ff0000000000000;
      local_3a8 = 0;
      FUN_10019fe60(&local_430);
      goto LAB_10019dfa8;
    }
  }
  AVar1 = SwiftUI::Alignment::get_center(param_2);
  FUN_10019e228(auStack_238,param_2.unknown,lVar2);
  _memcpy(auStack_7f0,auStack_238,0x1e0);
  _memcpy(auStack_610,auStack_238,0x1e0);
  FUN_10019fbc4(auStack_7f0);
  FUN_10019fcc8(auStack_610);
  _memcpy(auStack_420,auStack_7f0,0x1e0);
  local_430 = AVar1.unknown;
  local_428 = param_3;
  FUN_10019fdcc(&local_430);
LAB_10019dfa8:
  _memcpy(auStack_9e8,&local_430,0x1f1);
  FUN_1000025c4(&DAT_10076b630);
  FUN_1000025c4(&DAT_10076b638);
  FUN_100009990(&DAT_10076b640,&DAT_10076b630,FUN_10019fdd8,
                PTR___protocol_witness_table_for_SwiftUI__AspectRatioLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffda0
               );
  FUN_100009b40(&DAT_10076b658,&DAT_10076b638,
                PTR_SwiftUI__SwiftUI__ZStack<undefined>_>SwiftUI__View_100700b88);
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)auStack_9e8);
  _memcpy(param_1,auStack_238,0x1f1);
  return;
}


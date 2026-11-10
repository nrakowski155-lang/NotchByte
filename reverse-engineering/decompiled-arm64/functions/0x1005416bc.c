// rea decompile_all
// name: FUN_1005416bc
// address: 0x1005416bc
// body: available
// range: 0x1005416bc-0x10054175b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005416bc(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  FocusedValue FVar3;
  undefined8 uVar4;
  long local_40;
  ulong uStack_38;
  long local_30;
  undefined1 local_28;
  
  FUN_10054115c();
  FVar3.unknown = &DAT_100780870;
  FUN_1001be828();
  SwiftUI::FocusedValue::_get_content(FVar3);
  lVar2 = local_40;
  if ((uStack_38 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    if (local_40 == 0) {
      return;
    }
    local_30 = param_1[2];
    local_28 = (undefined1)param_1[3];
    puVar1 = (undefined8 *)(local_40 + _TtC11RichTextKit15RichTextContext::actionPublisher);
    uStack_38 = param_1[1];
    local_40 = *param_1;
    Combine::PassthroughSubject::send((PassthroughSubject *)*puVar1,&local_40);
    uVar4 = 1;
  }
  _swift_release(lVar2,uVar4);
  return;
}


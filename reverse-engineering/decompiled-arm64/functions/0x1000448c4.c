// rea decompile_all
// name: FUN_1000448c4
// address: 0x1000448c4
// body: available
// range: 0x1000448c4-0x10004498b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000448c4(long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 local_31;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = *(undefined8 *)(param_1 + 0x20);
  local_30 = *(undefined8 *)(param_1 + 0x18);
  local_31 = 0;
  puVar1 = &DAT_10075e518;
  FUN_1000025c4(&DAT_10075e518);
  SwiftUI::State::set_wrappedValue((State *)&local_30,&local_31,puVar1);
  if ((param_2 & 1) == 0) {
    if (DAT_100759b18 != -1) {
      _swift_once(&DAT_100759b18,FUN_10004ec04);
    }
    uVar2 = DAT_100782aa0;
    _swift_retain(DAT_100782aa0);
    FUN_100055224();
  }
  else {
    if (DAT_100759b18 != -1) {
      _swift_once(&DAT_100759b18,FUN_10004ec04);
    }
    uVar2 = DAT_100782aa0;
    _swift_retain(DAT_100782aa0);
    FUN_100055410();
  }
  _swift_release(uVar2);
  return;
}


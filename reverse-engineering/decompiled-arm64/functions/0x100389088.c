// rea decompile_all
// name: FUN_100389088
// address: 0x100389088
// body: available
// range: 0x100389088-0x1003891a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100389088(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long unaff_x21;
  undefined8 uVar1;
  long local_a0;
  byte local_98;
  long local_60;
  
  uVar1 = *param_1;
  _swift_unknownObjectRetain(uVar1);
  FUN_10042f644(&local_a0);
  if (local_60 == 0) {
    _swift_unknownObjectRelease(uVar1);
  }
  else if ((local_a0 == param_2) && ((uint)local_98 == ((uint)param_3 & 0xff))) {
    FUN_1003cbcb4(param_1,param_2,param_3);
    if (unaff_x21 == 0) {
      _swift_unknownObjectRelease(uVar1);
      FUN_100266ef4(&local_a0);
    }
    else {
      _swift_unknownObjectRelease(uVar1);
      FUN_100266ef4(&local_a0);
    }
  }
  else {
    _swift_unknownObjectRelease(uVar1);
    FUN_100266ef4(&local_a0);
  }
  return;
}


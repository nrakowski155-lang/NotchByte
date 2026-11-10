// rea decompile_all
// name: FUN_100084c24
// address: 0x100084c24
// body: available
// range: 0x100084c24-0x100084cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100084c24(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 local_60;
  Binding local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar3 = *param_1;
  local_58.unknown = param_4;
  uStack_50 = param_5;
  local_48 = param_6;
  _swift_retain(param_4);
  _swift_retain(param_5);
  _swift_bridgeObjectRetain(param_6);
  uVar1 = uVar3;
  _swift_bridgeObjectRetain();
  FUN_10016ce50();
  _swift_bridgeObjectRelease(uVar3);
  puVar2 = &DAT_100762948;
  local_60 = uVar1;
  FUN_1000025c4(&DAT_100762948);
  SwiftUI::Binding::set_wrappedValue(&local_58,&local_60,puVar2);
  _swift_bridgeObjectRelease(param_6);
  _swift_release(param_5);
  _swift_release(param_4);
  return;
}


// rea decompile_all
// name: FUN_1000ec284
// address: 0x1000ec284
// body: available
// range: 0x1000ec284-0x1000ec443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ec440 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000ec284(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = &DAT_10070e3f8;
  _swift_allocObject(&DAT_10070e3f8,0x40,7);
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_1;
  *(undefined8 *)(puVar1 + 0x20) = param_4;
  *(undefined8 *)(puVar1 + 0x28) = param_5;
  *(undefined8 *)(puVar1 + 0x30) = param_6;
  *(undefined8 *)(puVar1 + 0x38) = param_2;
  puVar2 = &DAT_10070e420;
  _swift_allocObject(&DAT_10070e420,0x48,7);
  *(undefined8 *)(puVar2 + 0x10) = param_7;
  *(undefined8 *)(puVar2 + 0x18) = param_6;
  *(undefined8 *)(puVar2 + 0x20) = param_8;
  *(undefined8 *)(puVar2 + 0x28) = param_9;
  *(undefined8 *)(puVar2 + 0x30) = param_10;
  *(undefined8 *)(puVar2 + 0x38) = param_11;
  *(undefined8 *)(puVar2 + 0x40) = param_12;
  puVar3 = &DAT_10070e448;
  _swift_allocObject(&DAT_10070e448,0x38,7);
  *(undefined8 *)(puVar3 + 0x10) = param_2;
  *(code **)(puVar3 + 0x18) = FUN_1000f1f48;
  *(undefined **)(puVar3 + 0x20) = puVar2;
  *(undefined8 *)(puVar3 + 0x28) = 0x3fdccccccccccccd;
  *(undefined8 *)(puVar3 + 0x30) = 0;
  _swift_retain(param_4);
  _swift_retain(param_5);
  _swift_retain(puVar2);
  FUN_1000a2040(FUN_1000f1ee0,puVar1,0,FUN_1000f1f90,puVar3);
  _swift_release(puVar1);
  _swift_release(puVar2);
  _swift_release(puVar3);
  return;
}


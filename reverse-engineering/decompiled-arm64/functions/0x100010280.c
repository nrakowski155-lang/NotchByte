// rea decompile_all
// name: FUN_100010280
// address: 0x100010280
// body: available
// range: 0x100010280-0x1000103c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000103c4 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100010280(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 unaff_x20;
  
  puVar2 = &DAT_100704650;
  puVar1 = puVar2;
  _swift_allocObject(&DAT_100704650,0x18,7);
  *(undefined8 *)(puVar1 + 0x10) = 0;
  _swift_allocObject(&DAT_100704650,0x18,7);
  *(undefined8 *)(puVar2 + 0x10) = 0;
  puVar3 = &DAT_100704678;
  _swift_allocObject(&DAT_100704678,0x20,7);
  *(undefined **)(puVar3 + 0x10) = puVar1;
  *(undefined **)(puVar3 + 0x18) = puVar2;
  puVar4 = &DAT_1007046a0;
  _swift_allocObject(&DAT_1007046a0,0x28,7);
  *(undefined8 *)(puVar4 + 0x10) = unaff_x20;
  *(undefined **)(puVar4 + 0x18) = puVar2;
  *(undefined **)(puVar4 + 0x20) = puVar1;
  puVar5 = &DAT_1007046c8;
  _swift_allocObject(&DAT_1007046c8,0x38,7);
  *(undefined8 *)(puVar5 + 0x10) = unaff_x20;
  *(code **)(puVar5 + 0x18) = FUN_100010db8;
  *(undefined **)(puVar5 + 0x20) = puVar4;
  *(undefined8 *)(puVar5 + 0x28) = 0x3fdccccccccccccd;
  *(undefined8 *)(puVar5 + 0x30) = 0;
  _swift_retain_n(puVar1,2);
  _swift_retain_n(puVar2,2);
  _swift_retain(puVar4);
  FUN_1000a2040(FUN_100010d7c,puVar3,1,FUN_100010df8,puVar5);
  _swift_release(puVar1);
  _swift_release(puVar2);
  _swift_release(puVar3);
  _swift_release(puVar4);
  _swift_release(puVar5);
  return;
}


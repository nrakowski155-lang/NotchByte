// rea decompile_all
// name: FUN_1001478ec
// address: 0x1001478ec
// body: available
// range: 0x1001478ec-0x10014797f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10014797c to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001478ec(undefined8 param_1,char *param_2,void *param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  cVar1 = *param_2;
  uVar3 = 0x3fd3333333333333;
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  puVar2 = &DAT_100712a50;
  _swift_allocObject(&DAT_100712a50,0x188,7);
  puVar2[0x10] = cVar1;
  _memcpy(puVar2 + 0x18,param_3,0x170);
  FUN_100116598(param_3);
  FUN_10001a294(uVar3,FUN_10014a634,puVar2);
  _swift_release(puVar2);
  return;
}


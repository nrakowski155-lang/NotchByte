// rea decompile_all
// name: FUN_100173fc0
// address: 0x100173fc0
// body: available
// range: 0x100173fc0-0x10017402b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100174028 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100173fc0(undefined8 *param_1)

{
  code *pcVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  pvVar4 = (void *)*param_1;
  pcVar1 = *(code **)((long)pvVar4 + 0x58);
  lVar2 = *(long *)((long)pvVar4 + 0x48);
  pvVar3 = *(void **)((long)pvVar4 + 0x50);
  uVar5 = *(undefined8 *)((long)pvVar4 + 0x40);
  (**(code **)((long)pvVar4 + 0x60))((long)pvVar4 + 0x20,0);
  (**(code **)(lVar2 + 8))(pvVar3,uVar5);
  (*pcVar1)(pvVar4,0);
  _free(pvVar3);
  _free(pvVar4);
  return;
}


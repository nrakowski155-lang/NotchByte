// rea decompile_all
// name: FUN_100509a98
// address: 0x100509a98
// body: available
// range: 0x100509a98-0x100509b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100509a98(double param_1,Date param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  Date DVar3;
  code *pcVar4;
  code *pcVar5;
  undefined1 auStack_80 [32];
  
  pcVar1 = (code *)auStack_80;
  pcVar4 = (code *)auStack_80;
  DVar3.unknown = param_2.unknown;
  (**(code **)(param_3 + 0x18))(auStack_80,param_2.unknown,param_3);
  lVar2 = 0;
  FUN_1004c74cc();
  pcVar5 = *(code **)(*(long *)(lVar2 + -8) + 0x30);
  (*pcVar5)(DVar3.unknown,1,lVar2);
  if ((int)DVar3.unknown == 0) {
    Foundation::Date::addTimeInterval(param_1,DVar3);
  }
  (*pcVar1)(auStack_80,0);
  (**(code **)(param_3 + 0x30))(auStack_80,param_2.unknown,param_3);
  (*pcVar5)(param_2.unknown,1,lVar2);
  if ((int)param_2.unknown == 0) {
    Foundation::Date::addTimeInterval(param_1,param_2);
  }
  (*pcVar4)(auStack_80,0);
  return;
}


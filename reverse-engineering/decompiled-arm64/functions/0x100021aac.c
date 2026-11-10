// rea decompile_all
// name: FUN_100021aac
// address: 0x100021aac
// body: available
// range: 0x100021aac-0x100021b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100021b34 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100021aac(undefined8 *param_1,long param_2)

{
  int iVar1;
  Material MVar2;
  long lVar3;
  long lVar4;
  
  _swift_release(*param_1);
  _swift_release(param_1[1]);
  _swift_release(param_1[4]);
  iVar1 = *(int *)(param_2 + 0x20);
  MVar2 = SwiftUI::Material::typeMetadataAccessor();
  lVar4 = *(long *)(MVar2.unknown + -8);
  lVar3 = (long)param_1 + (long)iVar1;
  (**(code **)(lVar4 + 0x30))(lVar3,1,MVar2.unknown);
  if ((int)lVar3 == 0) {
    (**(code **)(lVar4 + 8))((long)param_1 + (long)iVar1,MVar2.unknown);
  }
  _swift_release(*(undefined8 *)((long)param_1 + (long)*(int *)(param_2 + 0x28)));
  return;
}


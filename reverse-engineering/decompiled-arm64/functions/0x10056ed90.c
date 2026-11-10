// rea decompile_all
// name: FUN_10056ed90
// address: 0x10056ed90
// body: available
// range: 0x10056ed90-0x10056ee7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10056ee78 to 0x100556128 FUN_100556128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056ed90(long param_1,long param_2)

{
  undefined8 *puVar1;
  UserInterfaceSizeClass UVar2;
  undefined *puVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  long lVar5;
  
  _swift_release(*(undefined8 *)(param_1 + 8));
  _swift_release(*(undefined8 *)(param_1 + 0x18));
  _swift_release(*(undefined8 *)(param_1 + 0x28));
  _swift_release(*(undefined8 *)(param_1 + 0x38));
  _swift_release(*(undefined8 *)(param_1 + 0x48));
  lVar6 = (long)*(int *)(param_2 + 0x54);
  puVar3 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  lVar4 = param_1 + lVar6;
  _swift_getEnumCaseMultiPayload(lVar4,puVar3);
  if ((int)lVar4 == 1) {
    UVar2 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
    lVar5 = CONCAT71(extraout_var,UVar2.value);
    lVar7 = *(long *)(lVar5 + -8);
    lVar4 = param_1 + lVar6;
    (**(code **)(lVar7 + 0x30))(lVar4,1,lVar5);
    if ((int)lVar4 == 0) {
      (**(code **)(lVar7 + 8))(param_1 + lVar6,lVar5);
    }
  }
  else {
    _swift_release(*(undefined8 *)(param_1 + lVar6));
  }
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x58));
  FUN_1005560c4(*puVar1,puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x5c));
  FUN_100556128(*puVar1,puVar1[1],puVar1[2],puVar1[3],*(undefined1 *)(puVar1 + 4));
  return;
}


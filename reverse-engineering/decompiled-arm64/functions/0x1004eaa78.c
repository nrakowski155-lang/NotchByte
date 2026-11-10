// rea decompile_all
// name: FUN_1004eaa78
// address: 0x1004eaa78
// body: available
// range: 0x1004eaa78-0x1004eab17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1004eaa78(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  int iVar1;
  Calendar CVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  uVar3 = *(undefined8 *)(param_2 + 8);
  param_1[0x10] = param_2[0x10];
  *(undefined8 *)(param_1 + 8) = uVar3;
  param_1[0x11] = param_2[0x11];
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  param_1[0x20] = param_2[0x20];
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x28);
  param_1[0x30] = param_2[0x30];
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  param_1[0x40] = param_2[0x40];
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  iVar1 = *(int *)(param_3 + 0x28);
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar2.unknown + -8) + 0x18))(param_1 + iVar1,param_2 + iVar1,CVar2.unknown)
  ;
  return param_1;
}


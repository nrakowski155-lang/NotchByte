// rea decompile_all
// name: FUN_100023950
// address: 0x100023950
// body: available
// range: 0x100023950-0x1000239ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100023950(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  int iVar1;
  long lVar2;
  Binding BVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  lVar2 = 0;
  FUN_100023e60(0,param_11,param_12);
  iVar1 = *(int *)(lVar2 + 0x2c);
  BVar3 = SwiftUI::Binding::typeMetadataAccessor();
  (**(code **)(*(long *)(BVar3.unknown + -8) + 0x20))
            ((long)param_1 + (long)iVar1,param_7,BVar3.unknown);
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x30));
  *param_1 = param_8;
  param_1[1] = param_9;
  param_1[2] = param_10;
  return;
}


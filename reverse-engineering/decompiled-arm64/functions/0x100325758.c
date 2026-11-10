// rea decompile_all
// name: FUN_100325758
// address: 0x100325758
// body: available
// range: 0x100325758-0x10032582b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100325758(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long local_48;
  undefined4 local_3c;
  undefined8 local_38;
  
  local_38 = 0;
  local_3c = 0;
  local_48 = 0;
  lVar1 = param_1;
  FUN_100325a8c(param_1,&local_48,&local_38,&local_3c,*(undefined8 *)(param_1 + 0x18));
  if ((int)lVar1 == 0) {
    FUN_100321858(param_3);
    lVar1 = param_1;
    FUN_100322868(param_1,param_3);
    if ((lVar1 == 0) && (local_48 != 0)) goto LAB_1003257f8;
    FUN_100325a8c(param_1,&local_48,&local_38,&local_3c,lVar1);
    FUN_100309ae4(lVar1,FUN_10032600c,FUN_100329194);
  }
  if (local_48 == 0) {
    return 0;
  }
LAB_1003257f8:
  *(undefined8 *)(param_1 + 0x70) = local_38;
  *(undefined4 *)(param_1 + 0x78) = local_3c;
  *param_2 = local_48;
  return 1;
}


// rea decompile_all
// name: FUN_1003183cc
// address: 0x1003183cc
// body: available
// range: 0x1003183cc-0x1003184a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003183cc(undefined8 param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long local_38;
  
  piVar3 = (int *)*param_2;
  local_38 = param_3;
  if (piVar3 != (int *)0x0) {
    lVar2 = *(long *)(piVar3 + 2);
    FUN_10031fb58(lVar2,(long)*piVar3);
    if (lVar2 == 0) {
      FUN_1002fc508();
      goto LAB_100318470;
    }
    iVar1 = 0x5bb5fa;
    FUN_10031f0e0("keyid",lVar2,&local_38);
    FUN_1002fc508(lVar2);
    if (iVar1 == 0) goto LAB_100318470;
  }
  lVar2 = local_38;
  if (param_2[1] != 0) {
    lVar2 = 0;
    FUN_100318b24(0,param_2[1],local_38);
    if (lVar2 == 0) goto LAB_100318470;
  }
  local_38 = lVar2;
  if (param_2[2] == 0) {
    return local_38;
  }
  iVar1 = 0x5bb600;
  FUN_10031f5e0("serial",param_2[2],&local_38);
  if (iVar1 != 0) {
    return local_38;
  }
LAB_100318470:
  if (param_3 == 0) {
    FUN_100309ae4(local_38,FUN_1003187a0,FUN_10031f274);
  }
  return 0;
}


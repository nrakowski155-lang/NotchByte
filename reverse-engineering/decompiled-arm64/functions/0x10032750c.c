// rea decompile_all
// name: FUN_10032750c
// address: 0x10032750c
// body: available
// range: 0x10032750c-0x1003275bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032750c(undefined8 *param_1,undefined8 param_2,char *param_3,size_t param_4)

{
  undefined8 uVar1;
  uint uVar2;
  
  if ((param_1 != (undefined8 *)0x0) && ((param_3 != (char *)0x0 || (param_4 == 0)))) {
    uVar2 = (uint)param_2;
    if (((int)uVar2 < 1) || ((uVar2 >> 0xc & 1) == 0)) {
      if ((long)param_4 < 0) {
        param_4 = _strlen(param_3);
      }
      uVar1 = param_1[1];
      FUN_10029a130(uVar1,param_3,param_4);
      if (((int)uVar1 != 0) && (uVar2 != 0xffffffff)) {
        *(uint *)(param_1[1] + 4) = uVar2;
      }
    }
    else {
      uVar1 = *param_1;
      FUN_1002fcd80(uVar1);
      FUN_1002991bc(param_1 + 1,param_3,param_4,param_2,uVar1);
    }
  }
  return;
}


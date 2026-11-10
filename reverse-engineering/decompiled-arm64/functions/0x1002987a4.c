// rea decompile_all
// name: thunk_FUN_10029a36c
// address: 0x1002987a4
// body: available
// range: 0x1002987a4-0x1002987a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint thunk_FUN_10029a36c(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_32;
  
  iVar4 = *param_2;
  uStack_32 = 0;
  iVar3 = *param_1;
  if (param_1[1] == 3) {
    piVar2 = param_1;
    FUN_1002969c8(param_1,(long)&uStack_32 + 1);
    iVar3 = (int)piVar2;
  }
  if (param_2[1] == 3) {
    piVar2 = param_2;
    FUN_1002969c8(param_2,&uStack_32);
    iVar4 = (int)piVar2;
  }
  if (iVar3 < iVar4) {
LAB_10029a3d0:
    uVar1 = 0xffffffff;
  }
  else {
    if (iVar3 <= iVar4) {
      if ((byte)uStack_32 < uStack_32._1_1_) goto LAB_10029a3d0;
      if ((byte)uStack_32 <= uStack_32._1_1_) {
        if ((iVar3 != 0) &&
           (uVar1 = _memcmp(*(void **)(param_1 + 2),*(void **)(param_2 + 2),(long)iVar3), uVar1 != 0
           )) {
          return uVar1;
        }
        if (param_1[1] < param_2[1]) {
          return 0xffffffff;
        }
        return (uint)(param_2[1] < param_1[1]);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


// rea decompile_all
// name: FUN_100299738
// address: 0x100299738
// body: available
// range: 0x100299738-0x1002997df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100299738(long param_1,char *param_2)

{
  char **ppcVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [20];
  int local_54;
  char *local_30;
  size_t sStack_28;
  
  sStack_28 = _strlen(param_2);
  ppcVar1 = &local_30;
  local_30 = param_2;
  FUN_1002a4b44(ppcVar1,0,0);
  if ((int)ppcVar1 == 0) {
    ppcVar1 = &local_30;
    FUN_1002a4874(ppcVar1,auStack_68,0);
    if ((int)ppcVar1 == 0) {
      return;
    }
    if (local_54 - 0x96U < 0xffffff9c) {
      uVar3 = 0x18;
      goto joined_r0x0001002997c8;
    }
    FUN_1002a36b8(&local_30,2);
  }
  uVar3 = 0x17;
joined_r0x0001002997c8:
  if ((param_1 != 0) &&
     (lVar2 = param_1, FUN_10029a130(param_1,local_30,sStack_28), (int)lVar2 != 0)) {
    *(undefined4 *)(param_1 + 4) = uVar3;
  }
  return;
}


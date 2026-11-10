// rea decompile_all
// name: FUN_1002bc1f8
// address: 0x1002bc1f8
// body: available
// range: 0x1002bc1f8-0x1002bc2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bc1f8(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  void *local_60;
  size_t sStack_58;
  
  FUN_1002a3ec4(param_1,&local_60,6);
  if ((int)param_1 != 0) {
    lVar2 = 0;
    do {
      puVar3 = (undefined4 *)(&PTR_DAT_1007225f0)[lVar2];
      if ((sStack_58 == *(byte *)((long)puVar3 + 0xd)) &&
         ((*(byte *)((long)puVar3 + 0xd) == 0 ||
          (iVar1 = _memcmp(local_60,puVar3 + 1,sStack_58), iVar1 == 0)))) {
        *param_2 = *puVar3;
        return;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 5);
  }
  return;
}


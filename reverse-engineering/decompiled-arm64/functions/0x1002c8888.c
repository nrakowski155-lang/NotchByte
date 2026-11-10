// rea decompile_all
// name: FUN_1002c8888
// address: 0x1002c8888
// body: available
// range: 0x1002c8888-0x1002c891b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c8888(void *param_1,ulong param_2,undefined8 *param_3)

{
  size_t sVar1;
  bool bVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  
  lVar4 = (long)*(int *)(param_3 + 1);
  uVar6 = lVar4 * 8;
  if (param_2 < (ulong)(lVar4 << 3)) {
    bVar3 = 0;
    lVar4 = param_2 + lVar4 * -8;
    pbVar5 = (byte *)((long)*param_3 + param_2);
    do {
      bVar3 = *pbVar5 | bVar3;
      bVar2 = lVar4 != -1;
      lVar4 = lVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar2);
    if (bVar3 != 0) {
      return 0;
    }
  }
  sVar1 = uVar6;
  if (param_2 <= uVar6) {
    sVar1 = param_2;
  }
  if (sVar1 != 0) {
    _memcpy(param_1,(void *)*param_3,sVar1);
  }
  if (uVar6 < param_2) {
    _bzero((void *)((long)param_1 + sVar1),param_2 - sVar1);
  }
  return 1;
}


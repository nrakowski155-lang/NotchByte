// rea decompile_all
// name: FUN_10029f638
// address: 0x10029f638
// body: available
// range: 0x10029f638-0x10029f6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10029f638(long param_1,void *param_2,uint param_3)

{
  uint uVar1;
  size_t sVar2;
  ulong uVar3;
  size_t sVar4;
  ulong uVar5;
  size_t *psVar6;
  
  FUN_10029ed04();
  if (0 < (int)param_3) {
    psVar6 = *(size_t **)(param_1 + 0x28);
    uVar3 = *psVar6;
    uVar1 = (uint)uVar3;
    if (param_3 <= uVar3) {
      uVar1 = param_3;
    }
    uVar5 = (ulong)uVar1;
    if (0 < (int)uVar1) {
      _memcpy(param_2,(void *)psVar6[1],uVar5);
      sVar4 = *psVar6;
      sVar2 = sVar4 - uVar5;
      *psVar6 = sVar2;
      if ((*(byte *)(param_1 + 0x19) >> 1 & 1) != 0) {
        psVar6[1] = psVar6[1] + uVar5;
        return uVar5;
      }
      if (sVar4 == uVar5) {
        return uVar5;
      }
      _memmove((void *)psVar6[1],(void *)((long)psVar6[1] + uVar5),sVar2);
      return uVar5;
    }
    if (uVar3 == 0) {
      uVar1 = *(uint *)(param_1 + 0x20);
      if (uVar1 == 0) {
        return 0;
      }
      FUN_10029ecd0(param_1);
      return (ulong)uVar1;
    }
  }
  return 0;
}


// rea decompile_all
// name: FUN_1002cb9fc
// address: 0x1002cb9fc
// body: available
// range: 0x1002cb9fc-0x1002cbac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cb9fc(long *param_1,uint param_2,long param_3,uint param_4,uint param_5)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  size_t sVar5;
  
  plVar1 = param_1;
  FUN_1002c7ebc(param_1,(long)(int)param_2);
  if ((int)plVar1 != 0) {
    sVar5 = (long)(int)param_2 * 8;
    if (param_2 != 0) {
      _bzero((void *)*param_1,sVar5);
    }
    uVar2 = 0;
    do {
      if (0 < (int)param_2) {
        lVar3 = 0;
        lVar4 = *param_1;
        do {
          *(ulong *)(lVar4 + lVar3) =
               *(ulong *)(lVar4 + lVar3) |
               *(ulong *)(param_3 + lVar3) &
               (long)((long)(int)(uVar2 ^ param_4) - 1U &
                     ((long)(int)(uVar2 ^ param_4) ^ 0xffffffffffffffffU)) >> 0x3f;
          lVar3 = lVar3 + 8;
        } while ((ulong)param_2 << 3 != lVar3);
      }
      uVar2 = uVar2 + 1;
      param_3 = param_3 + sVar5;
    } while (uVar2 >> (ulong)(param_5 & 0x1f) == 0);
    *(uint *)(param_1 + 1) = param_2;
  }
  return;
}


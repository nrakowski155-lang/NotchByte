// rea decompile_all
// name: FUN_10029f780
// address: 0x10029f780
// body: available
// range: 0x10029f780-0x10029f8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_10029f780(long param_1,int param_2,undefined4 param_3,size_t *param_4)

{
  void *pvVar1;
  size_t sVar2;
  size_t sVar3;
  size_t *psVar4;
  
  psVar4 = *(size_t **)(param_1 + 0x28);
  if (param_2 < 10) {
    if (param_2 < 3) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return 0;
        }
        return (ulong)(*psVar4 == 0);
      }
      pvVar1 = (void *)psVar4[1];
      if (pvVar1 != (void *)0x0) {
        sVar2 = psVar4[2];
        if ((*(byte *)(param_1 + 0x19) >> 1 & 1) == 0) {
          if (sVar2 != 0) {
            _bzero(pvVar1,sVar2);
          }
          *psVar4 = 0;
        }
        else {
          sVar3 = *psVar4;
          *psVar4 = sVar2;
          psVar4[1] = (long)pvVar1 + (sVar3 - sVar2);
        }
      }
    }
    else {
      if (param_2 == 3) {
        sVar2 = *psVar4;
        if (param_4 == (size_t *)0x0) {
          return sVar2;
        }
        *param_4 = psVar4[1];
        return sVar2;
      }
      if (param_2 == 8) {
        return (long)*(int *)(param_1 + 0x14);
      }
      if (param_2 != 9) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x14) = param_3;
    }
  }
  else {
    if (param_2 < 0x72) {
      if (param_2 != 10) {
        return (ulong)(param_2 == 0xb);
      }
      return *psVar4;
    }
    if (param_2 == 0x72) {
      FUN_10029f8fc(param_1);
      *(undefined4 *)(param_1 + 0x14) = param_3;
      *(size_t **)(param_1 + 0x28) = param_4;
    }
    else if (param_2 == 0x73) {
      if (param_4 != (size_t *)0x0) {
        *param_4 = (size_t)psVar4;
      }
    }
    else {
      if (param_2 != 0x82) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x20) = param_3;
    }
  }
  return 1;
}


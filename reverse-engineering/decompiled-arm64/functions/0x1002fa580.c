// rea decompile_all
// name: FUN_1002fa580
// address: 0x1002fa580
// body: available
// range: 0x1002fa580-0x1002fa677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fa674 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fa580(uint *param_1,void *param_2,ulong param_3)

{
  size_t sVar1;
  long lVar2;
  long lVar3;
  
  if (param_1[1] == 0) {
    if (3 < *param_1) {
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(byte *)((long)param_1 + *(long *)(param_1 + 0x36) + 8) =
         *(byte *)((long)param_1 + *(long *)(param_1 + 0x36) + 8) ^
         (byte)(0x1f1f0606 >> (ulong)((*param_1 & 3) << 3));
    *(byte *)((long)param_1 + *(long *)(param_1 + 0x34) + 7) =
         *(byte *)((long)param_1 + *(long *)(param_1 + 0x34) + 7) ^ 0x80;
    FUN_1002fa6a8();
    param_1[1] = 1;
  }
  if (param_3 != 0) {
    lVar2 = *(long *)(param_1 + 0x38);
    do {
      lVar3 = *(long *)(param_1 + 0x34);
      if (lVar2 == lVar3) {
        FUN_1002fa6a8(param_1 + 2);
        lVar2 = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        lVar3 = *(long *)(param_1 + 0x34);
      }
      sVar1 = param_3;
      if ((ulong)(lVar3 - lVar2) <= param_3) {
        sVar1 = lVar3 - lVar2;
      }
      if (lVar3 != lVar2) {
        _memcpy(param_2,(void *)((long)(param_1 + 2) + lVar2),sVar1);
        lVar2 = *(long *)(param_1 + 0x38);
      }
      param_2 = (void *)((long)param_2 + sVar1);
      lVar2 = lVar2 + sVar1;
      *(long *)(param_1 + 0x38) = lVar2;
      param_3 = param_3 - sVar1;
    } while (param_3 != 0);
  }
  return;
}


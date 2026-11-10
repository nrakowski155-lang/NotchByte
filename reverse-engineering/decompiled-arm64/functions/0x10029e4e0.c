// rea decompile_all
// name: FUN_10029e4e0
// address: 0x10029e4e0
// body: available
// range: 0x10029e4e0-0x10029e5af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10029e4e0(long param_1,long *param_2,ulong param_3,long param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long local_58;
  
  *param_2 = 0;
  if ((param_5 & 3) != 0) {
    return 0;
  }
  if (param_3 < (param_5 >> 1) + (param_5 >> 2)) {
LAB_10029e524:
    lVar1 = 0;
  }
  else {
    if (param_5 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = 0;
      uVar3 = 0;
      do {
        lVar2 = param_1;
        FUN_10029e368(param_1,&local_58,param_4 + uVar3);
        if ((int)lVar2 == 0) {
          return lVar2;
        }
        if ((param_5 - 4 != uVar3) && (local_58 != 3)) goto LAB_10029e524;
        param_1 = param_1 + local_58;
        lVar1 = local_58 + lVar1;
        uVar3 = uVar3 + 4;
      } while (uVar3 < param_5);
    }
    *param_2 = lVar1;
    lVar1 = 1;
  }
  return lVar1;
}


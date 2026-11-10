// rea decompile_all
// name: FUN_100305c88
// address: 0x100305c88
// body: available
// range: 0x100305c88-0x100305d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100305d88 to 0x10032f540 FUN_10032f540 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100305c88(long param_1,undefined1 *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  
  uVar1 = param_1 + ((ulong)(uint)-(int)param_1 & 0x3f);
  if ((uVar1 & 0x3f) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032f540();
  }
  if (param_3 != 0) {
    lVar4 = *(long *)(uVar1 + 0x48);
    if (lVar4 != 0) {
      lVar3 = 0x10;
      uVar2 = 0x10U - lVar4;
      if (param_3 <= 0x10U - lVar4) {
        uVar2 = param_3;
      }
      if (lVar4 != 0x10) {
        lVar4 = uVar1 + 0x38;
        uVar5 = uVar2;
        puVar6 = param_2;
        if (uVar2 < 2) {
          uVar5 = 1;
        }
        do {
          *(undefined1 *)(lVar4 + *(long *)(uVar1 + 0x48)) = *puVar6;
          lVar4 = lVar4 + 1;
          uVar5 = uVar5 - 1;
          puVar6 = puVar6 + 1;
        } while (uVar5 != 0);
        lVar3 = *(long *)(uVar1 + 0x48);
      }
      *(ulong *)(uVar1 + 0x48) = lVar3 + uVar2;
      param_3 = param_3 - uVar2;
      param_2 = param_2 + uVar2;
      if (lVar3 + uVar2 == 0x10) {
        FUN_100305d8c(uVar1,uVar1 + 0x38,0x10);
        *(undefined8 *)(uVar1 + 0x48) = 0;
      }
    }
    if (0xf < param_3) {
      FUN_100305d8c(uVar1,param_2,param_3 & 0xfffffffffffffff0);
      param_2 = param_2 + (param_3 & 0xfffffffffffffff0);
      param_3 = param_3 & 0xf;
    }
    if (param_3 != 0) {
      uVar2 = 0;
      do {
        *(undefined1 *)(uVar1 + 0x38 + uVar2) = param_2[uVar2];
        uVar2 = uVar2 + 1;
      } while (param_3 != uVar2);
      *(ulong *)(uVar1 + 0x48) = param_3;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_1002cf278
// address: 0x1002cf278
// body: available
// range: 0x1002cf278-0x1002cf357 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cf354 to 0x10032d4a0 FUN_10032d4a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cf278(undefined8 *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  puVar7 = param_1;
  FUN_1002c8c40();
  if ((int)puVar7 == 0) {
    puVar7 = param_1;
    FUN_1002c83f4();
    if ((int)puVar7 != 0) goto LAB_1002cf348;
    puVar7 = param_1;
    FUN_1002c8d00();
    if ((int)puVar7 == 0) goto LAB_1002cf34c;
    uVar8 = *(ulong *)*param_1;
    if ((uVar8 & 1) != 0) {
      uVar11 = 0;
      uVar10 = 0x40;
      uVar9 = 1;
      do {
        lVar12 = 1L << (uVar10 & 0x3f);
        lVar1 = lVar12;
        lVar6 = 0;
        if ((uVar10 & 0x40) == 0) {
          lVar1 = 0;
          lVar6 = lVar12;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar11;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar8;
        if (lVar1 != uVar9 - (SUB168(auVar2 * auVar4,8) + (ulong)(uVar11 * uVar8 != 0)) ||
            lVar6 != -(uVar11 * uVar8)) {
          FUN_10032d478();
          goto LAB_1002cf344;
        }
        uVar13 = uVar9 & 1;
        uVar14 = uVar8 & -uVar13;
        uVar9 = (uVar14 & uVar9) + ((uVar14 ^ uVar9) >> 1);
        uVar11 = -uVar13 & 0x8000000000000000 | uVar11 >> 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar11;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar8;
      if (uVar11 * uVar8 == -1 && uVar9 == SUB168(auVar3 * auVar5,8) + (ulong)(uVar11 * uVar8 != 0))
      {
        return;
      }
      goto LAB_1002cf354;
    }
  }
  else {
LAB_1002cf344:
    FUN_10032d428();
LAB_1002cf348:
    FUN_10032d450();
LAB_1002cf34c:
    FUN_10032d4f0();
  }
  FUN_10032d4c8();
LAB_1002cf354:
                    /* WARNING: Subroutine does not return */
  FUN_10032d4a0();
}


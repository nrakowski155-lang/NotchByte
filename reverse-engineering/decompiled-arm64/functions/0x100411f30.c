// rea decompile_all
// name: FUN_100411f30
// address: 0x100411f30
// body: available
// range: 0x100411f30-0x10041208f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100411f30(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_2 != (undefined8 *)0x0) {
    if (param_3 == 0) goto LAB_10041202c;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100412090);
      (*pcVar3)();
    }
    if (*(long *)(param_4 + 0x10) != 0) {
      uVar4 = *(undefined8 *)(param_4 + 0x20);
      uVar5 = *(undefined8 *)(param_4 + 0x28);
      uVar6 = *(undefined8 *)(param_4 + 0x30);
      uVar7 = *(undefined8 *)(param_4 + 0x38);
      *param_2 = uVar4;
      param_2[1] = uVar5;
      param_2[2] = uVar6;
      param_2[3] = uVar7;
      if (param_3 != 1) {
        uVar8 = *(ulong *)(param_4 + 0x10);
        if (uVar8 == 1) {
          param_3 = 1;
        }
        else {
          lVar2 = 0;
          do {
            lVar9 = lVar2;
            if (uVar8 <= lVar9 + 1U) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10041208c);
              (*pcVar3)();
            }
            puVar1 = (undefined8 *)(param_4 + 0x40 + lVar9 * 0x20);
            uVar13 = puVar1[1];
            uVar12 = *puVar1;
            uVar11 = puVar1[3];
            uVar10 = puVar1[2];
            puVar1 = param_2 + lVar9 * 4 + 4;
            puVar1[1] = uVar13;
            *puVar1 = uVar12;
            puVar1[3] = uVar11;
            puVar1[2] = uVar10;
            if (param_3 + -2 == lVar9) {
              FUN_1003838b0(uVar4,uVar5,uVar6,uVar7);
              uVar4 = uVar12;
              uVar5 = uVar13;
              uVar6 = uVar10;
              uVar7 = uVar11;
              goto LAB_100412028;
            }
            FUN_1003838b0(uVar12,uVar13,uVar10,uVar11);
            uVar8 = *(ulong *)(param_4 + 0x10);
            lVar2 = lVar9 + 1;
          } while (lVar9 + 2U != uVar8);
          param_3 = lVar9 + 2;
        }
      }
LAB_100412028:
      FUN_1003838b0(uVar4,uVar5,uVar6,uVar7);
      goto LAB_10041202c;
    }
  }
  param_3 = 0;
LAB_10041202c:
  *param_1 = param_4;
  param_1[1] = param_3;
  return param_3;
}


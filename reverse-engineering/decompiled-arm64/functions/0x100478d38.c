// rea decompile_all
// name: FUN_100478d38
// address: 0x100478d38
// body: available
// range: 0x100478d38-0x100478e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100478d38(undefined8 *param_1,long *param_2,long param_3)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *unaff_x20;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar12 = unaff_x20[1];
  uVar11 = *unaff_x20;
  uVar2 = *(undefined1 *)(unaff_x20 + 2);
  uVar10 = unaff_x20[3];
  bVar3 = *(byte *)(unaff_x20 + 4);
  uVar9 = unaff_x20[5];
  if (param_2 != (long *)0x0) {
    lVar8 = param_3;
    if (param_3 == 0) goto LAB_100478e04;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100478e5c);
      (*pcVar4)();
    }
    puVar5 = param_1;
    FUN_100478244();
    if (puVar5 != (undefined8 *)0x0) {
      lVar6 = 0;
      FUN_10047713c();
      lVar7 = lVar6;
      FUN_100478244();
      if (lVar7 < 1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100478e60);
        (*pcVar4)();
      }
      *param_2 = lVar6;
      if (param_3 != 1) {
        lVar6 = 1;
        do {
          lVar1 = lVar6 + 1;
          if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100478e54);
            (*pcVar4)();
          }
          FUN_100478244();
          lVar8 = lVar6;
          if (lVar6 == lVar7) break;
          FUN_10047713c();
          lVar7 = lVar8;
          FUN_100478244();
          if (lVar7 <= lVar6) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100478e58);
            (*pcVar4)();
          }
          param_2[lVar6] = lVar8;
          lVar6 = lVar6 + 1;
          lVar8 = param_3;
        } while (lVar1 != param_3);
      }
      goto LAB_100478e04;
    }
  }
  lVar8 = 0;
LAB_100478e04:
  param_1[1] = uVar12;
  *param_1 = uVar11;
  *(undefined1 *)(param_1 + 2) = uVar2;
  param_1[3] = uVar10;
  *(byte *)(param_1 + 4) = bVar3 & 1;
  param_1[5] = uVar9;
  param_1[6] = lVar8;
  return lVar8;
}


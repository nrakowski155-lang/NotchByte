// rea decompile_all
// name: FUN_10029220c
// address: 0x10029220c
// body: available
// range: 0x10029220c-0x1002922fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10029220c(long *param_1,undefined1 *param_2,long param_3,long param_4,undefined1 param_5)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  if (param_2 == (undefined1 *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = param_3;
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1002922f8);
        (*pcVar3)();
      }
      lVar7 = param_4;
      if (param_4 != 0) {
        if (param_4 < 1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1002922fc);
          (*pcVar3)();
        }
        *param_2 = param_5;
        lVar7 = param_3;
        if ((((param_3 != 1) && (lVar7 = param_4, param_4 != 1)) &&
            (param_2[1] = param_5, lVar7 = param_3, param_3 != 2)) &&
           (lVar7 = param_4, param_4 != 2)) {
          puVar4 = (undefined8 *)(param_2 + 2);
          uVar1 = param_4 - 3U;
          if (param_3 - 3U <= param_4 - 3U) {
            uVar1 = param_3 - 3U;
          }
          uVar1 = uVar1 + 1;
          if (uVar1 < 0x11) {
            lVar6 = 3;
            puVar5 = puVar4;
          }
          else {
            uVar2 = 0x10;
            if ((uVar1 & 0xf) != 0) {
              uVar2 = uVar1 & 0xf;
            }
            lVar7 = uVar1 - uVar2;
            lVar6 = lVar7 + 3;
            puVar5 = (undefined8 *)((long)puVar4 + lVar7);
            do {
              puVar4[1] = CONCAT17(param_5,CONCAT16(param_5,CONCAT15(param_5,CONCAT14(param_5,
                                                  CONCAT13(param_5,CONCAT12(param_5,CONCAT11(param_5
                                                  ,param_5)))))));
              *puVar4 = CONCAT17(param_5,CONCAT16(param_5,CONCAT15(param_5,CONCAT14(param_5,CONCAT13
                                                  (param_5,CONCAT12(param_5,CONCAT11(param_5,param_5
                                                                                    )))))));
              lVar7 = lVar7 + -0x10;
              puVar4 = puVar4 + 2;
            } while (lVar7 != 0);
          }
          do {
            *(undefined1 *)puVar5 = param_5;
            lVar7 = param_3;
            if (param_3 == lVar6) break;
            puVar5 = (undefined8 *)((long)puVar5 + 1);
            lVar6 = lVar6 + 1;
            lVar7 = param_4;
          } while (param_4 + 1 != lVar6);
        }
      }
    }
  }
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 1) = param_5;
  param_1[2] = lVar7;
  return lVar7;
}


// rea decompile_all
// name: FUN_10041247c
// address: 0x10041247c
// body: available
// range: 0x10041247c-0x1004125c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10041247c(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_2 == (undefined8 *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = param_3;
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004125c8);
        (*pcVar2)();
      }
      lVar7 = *(long *)(param_4 + 0x10);
      if (lVar7 != 0) {
        uVar5 = *(undefined8 *)(param_4 + 0x40);
        uVar11 = *(undefined8 *)(param_4 + 0x20);
        uVar9 = *(undefined8 *)(param_4 + 0x38);
        uVar6 = *(undefined8 *)(param_4 + 0x30);
        param_2[1] = *(undefined8 *)(param_4 + 0x28);
        *param_2 = uVar11;
        param_2[3] = uVar9;
        param_2[2] = uVar6;
        param_2[4] = uVar5;
        lVar3 = param_3;
        if ((param_3 != 1) && (lVar3 = lVar7, lVar7 != 1)) {
          lVar8 = 0;
          lVar4 = 0;
          do {
            if (*(ulong *)(param_4 + 0x10) <= lVar4 + 1U) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1004125c4);
              (*pcVar2)();
            }
            lVar1 = param_4 + lVar8;
            uVar6 = *(undefined8 *)(lVar1 + 0x68);
            uVar10 = *(undefined8 *)(lVar1 + 0x60);
            uVar9 = *(undefined8 *)(lVar1 + 0x58);
            uVar12 = *(undefined8 *)(lVar1 + 0x48);
            *(undefined8 *)((long)param_2 + lVar8 + 0x30) = *(undefined8 *)(lVar1 + 0x50);
            *(undefined8 *)((long)param_2 + lVar8 + 0x28) = uVar12;
            *(undefined8 *)((long)param_2 + lVar8 + 0x40) = uVar10;
            *(undefined8 *)((long)param_2 + lVar8 + 0x38) = uVar9;
            *(undefined8 *)((long)param_2 + lVar8 + 0x48) = uVar6;
            if (param_3 + -2 == lVar4) {
              _swift_unknownObjectRetain(uVar11);
              _swift_bridgeObjectRetain(uVar5);
              uVar11 = uVar12;
              lVar3 = param_3;
              uVar5 = uVar6;
              break;
            }
            _swift_unknownObjectRetain(uVar12);
            _swift_bridgeObjectRetain(uVar6);
            lVar4 = lVar4 + 1;
            lVar8 = lVar8 + 0x28;
          } while (lVar7 + -1 != lVar4);
        }
        _swift_unknownObjectRetain(uVar11);
        _swift_bridgeObjectRetain(uVar5);
        lVar7 = lVar3;
      }
    }
  }
  *param_1 = param_4;
  param_1[1] = lVar7;
  return lVar7;
}


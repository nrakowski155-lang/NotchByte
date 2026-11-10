// rea decompile_all
// name: FUN_100350454
// address: 0x100350454
// body: available
// range: 0x100350454-0x10035058b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100350454(long param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == *(long *)(param_2 + 0x10)) {
    if ((lVar5 != 0) && (param_1 != param_2)) {
      puVar6 = (undefined8 *)(param_2 + 0x38);
      puVar7 = (undefined8 *)(param_1 + 0x38);
      do {
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10035058c);
          (*pcVar2)();
        }
        uVar3 = puVar7[-3];
        uVar1 = puVar6[-3];
        if ((long)uVar3 < 4) {
          if ((long)uVar3 < 2) {
            if (uVar3 == 0) {
              if (uVar1 != 0) goto LAB_10035056c;
            }
            else if (uVar3 == 1) {
              if (uVar1 != 1) goto LAB_10035056c;
            }
            else {
LAB_10035055c:
              if ((uVar1 < 8) ||
                 (FUN_10034dfa0(uVar3,puVar7[-2],puVar7[-1],*puVar7,uVar1,puVar6[-2],puVar6[-1],
                                *puVar6), (uVar3 & 1) == 0)) goto LAB_10035056c;
            }
          }
          else if (uVar3 == 2) {
            if (uVar1 != 2) goto LAB_10035056c;
          }
          else {
            if (uVar3 != 3) goto LAB_10035055c;
            if (uVar1 != 3) goto LAB_10035056c;
          }
        }
        else if ((long)uVar3 < 6) {
          if (uVar3 == 4) {
            if (uVar1 != 4) goto LAB_10035056c;
          }
          else {
            if (uVar3 != 5) goto LAB_10035055c;
            if (uVar1 != 5) goto LAB_10035056c;
          }
        }
        else if (uVar3 == 6) {
          if (uVar1 != 6) goto LAB_10035056c;
        }
        else {
          if (uVar3 != 7) goto LAB_10035055c;
          if (uVar1 != 7) goto LAB_10035056c;
        }
        puVar7 = puVar7 + 4;
        puVar6 = puVar6 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    uVar4 = 1;
  }
  else {
LAB_10035056c:
    uVar4 = 0;
  }
  return uVar4;
}


// rea decompile_all
// name: FUN_1004595d4
// address: 0x1004595d4
// body: available
// range: 0x1004595d4-0x100459737 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004596e8) */
/* WARNING: Removing unreachable block (ram,0x0001004596e0) */
/* WARNING: Removing unreachable block (ram,0x0001004596f4) */

void FUN_1004595d4(undefined8 *param_1,undefined *param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  
  if ((long)param_2 < 0) {
    FUN_10045a588();
    lVar8 = *(long *)(param_2 + 0x10);
    puVar4 = param_2;
    if (lVar8 != 0) {
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar4 & 1) == 0) {
        FUN_10046b8e8();
      }
      bVar3 = true;
      lVar8 = 1 - lVar8;
      lVar5 = 4;
      do {
        bVar2 = *(ulong *)(param_2 + 0x10) <= lVar5 - 4U;
        puVar4 = param_2;
        if (bVar3) {
          if (bVar2) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100459724);
            (*pcVar1)();
          }
          bVar3 = *(long *)(param_2 + lVar5 * 8) == 0;
          *(long *)(param_2 + lVar5 * 8) = -*(long *)(param_2 + lVar5 * 8);
          if (lVar8 == 0) break;
        }
        else {
          if (bVar2) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100459728);
            (*pcVar1)();
          }
          *(ulong *)(param_2 + lVar5 * 8) = ~*(ulong *)(param_2 + lVar5 * 8);
          if (lVar8 == 0) break;
          bVar3 = false;
        }
        lVar8 = lVar8 + 1;
        lVar5 = lVar5 + 1;
        if (lVar8 == 1) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100459720);
          (*pcVar1)();
        }
      } while( true );
    }
    FUN_10045be0c();
    param_2 = (undefined *)0x0;
    uVar6 = 2;
    if (*(long *)(puVar4 + 0x10) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = uVar6;
  param_1[3] = puVar4;
  *(undefined1 *)(param_1 + 4) = uVar7;
  return;
}


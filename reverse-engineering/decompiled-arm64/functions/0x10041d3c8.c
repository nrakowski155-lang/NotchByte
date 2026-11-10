// rea decompile_all
// name: FUN_10041d3c8
// address: 0x10041d3c8
// body: available
// range: 0x10041d3c8-0x10041d4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041d3c8(void)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long unaff_x20;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  uVar6 = *(ulong *)(unaff_x20 + 0x18) >> 1;
  if (lVar1 - uVar6 != 0) {
    if ((long)uVar6 <= lVar1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10041d4f4);
      (*pcVar2)();
    }
    if (*(byte *)(*(long *)(unaff_x20 + 8) + lVar1) - 0x3a < 0xfffffff6) {
LAB_10041d404:
      uVar5 = 0xc1;
      goto LAB_10041d408;
    }
    if (lVar1 + 1U != uVar6) {
      lVar7 = 1;
      uVar5 = 0xb9;
      do {
        if ((long)uVar6 <= lVar1 + lVar7) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10041d4f0);
          (*pcVar2)();
        }
        if (*(byte *)(*(long *)(unaff_x20 + 8) + lVar1 + lVar7) - 0x3a < 0xfffffff6) {
          if (lVar7 != 0) {
            if (-1 < lVar1 + lVar7) {
              *(long *)(unaff_x20 + 0x10) = lVar1 + lVar7;
              return;
            }
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10041d4f8);
            (*pcVar2)();
          }
          goto LAB_10041d404;
        }
        lVar7 = lVar7 + 1;
      } while ((lVar1 - uVar6) + lVar7 != 0);
      goto LAB_10041d408;
    }
  }
  uVar5 = 0xb9;
LAB_10041d408:
  puVar3 = (undefined8 *)0xd00000000000001a;
  FUN_100457cbc(0xd00000000000001a,0x80000001005c1ce0,0xd00000000000001d,0x80000001005c1c20,uVar5);
  puVar4 = puVar3;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
  *puVar4 = puVar3;
  _swift_willThrow();
  return;
}


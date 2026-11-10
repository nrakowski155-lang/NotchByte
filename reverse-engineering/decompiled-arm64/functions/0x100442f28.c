// rea decompile_all
// name: FUN_100442f28
// address: 0x100442f28
// body: available
// range: 0x100442f28-0x100442fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100442f28(long *param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  
  if ((param_2 & 1) == 0) {
    lVar6 = *param_1;
    uVar2 = *(ulong *)(lVar6 + 0x10);
    uVar9 = *(ulong *)(lVar6 + 0x18) >> 1;
    lVar5 = uVar9 - uVar2;
    if (lVar5 != 0) {
      uVar1 = uVar2;
      if ((long)uVar2 <= (long)uVar9) {
        uVar1 = uVar9;
      }
      lVar7 = uVar1 - uVar2;
      pbVar8 = (byte *)(*(long *)(lVar6 + 8) + uVar2);
      do {
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100442fb4);
          (*pcVar4)();
        }
        bVar3 = *pbVar8;
        if ((bVar3 - 0x3a < 0xfffffff6 && (bVar3 & 0xffffffdf) - 0x5b < 0xffffffe6) &&
           (0x3f < bVar3 || (1L << ((ulong)bVar3 & 0x3f) & 0xa400fb8100000000U) == 0)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100442fb0);
          (*pcVar4)();
        }
        lVar7 = lVar7 + -1;
        pbVar8 = pbVar8 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return;
}


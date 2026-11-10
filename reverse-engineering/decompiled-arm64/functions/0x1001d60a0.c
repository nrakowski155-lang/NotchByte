// rea decompile_all
// name: FUN_1001d60a0
// address: 0x1001d60a0
// body: available
// range: 0x1001d60a0-0x1001d6243 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001d60a0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long unaff_x20;
  long lVar10;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  plVar1 = (long *)(unaff_x20 + *(int *)(param_1 + 0x28));
  if ((*(byte *)(plVar1 + 2) & 1) == 0) {
    uVar9 = *(ulong *)(unaff_x20 + *(int *)(param_1 + 0x24));
    if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d6238);
      (*pcVar4)();
    }
    if ((long)(uVar9 + 1) < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d623c);
      (*pcVar4)();
    }
    lVar8 = *plVar1;
    lVar7 = plVar1[1];
    if (lVar8 != 0 || lVar7 != uVar9 + 1) {
      uVar2 = lVar7 - lVar8;
      if (SBORROW8(lVar7,lVar8)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d6240);
        (*pcVar4)();
      }
      if (uVar2 == 0) {
        lVar10 = *(long *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
        if (lVar10 == 0) {
          _swift_bridgeObjectRelease(PTR___swiftEmptyArrayStorage_1007028e8);
          return 0;
        }
      }
      else {
        FUN_1001d753c(0,uVar2 & ((long)uVar2 >> 0x3f ^ 0xffffffffffffffffU),0);
        if ((lVar7 < lVar8) || ((long)uVar2 < 0)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d6244);
          (*pcVar4)();
        }
        do {
          uVar6 = uVar9;
          FUN_1001d6244(uVar9,lVar8);
          uVar2 = *(ulong *)(puVar3 + 0x10);
          lVar10 = uVar2 + 1;
          if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
            FUN_1001d753c(1 < *(ulong *)(puVar3 + 0x18),lVar10,1);
          }
          *(long *)(puVar3 + 0x10) = lVar10;
          *(ulong *)(puVar3 + uVar2 * 8 + 0x20) = uVar6;
          if (lVar7 == lVar8) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d6234);
            (*pcVar4)();
          }
          lVar8 = lVar8 + 1;
        } while (lVar7 != lVar8);
      }
      lVar7 = 0;
      lVar8 = 0x20;
      do {
        bVar5 = SCARRY8(lVar7,*(long *)(puVar3 + lVar8));
        lVar7 = lVar7 + *(long *)(puVar3 + lVar8);
        if (bVar5) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d6230);
          (*pcVar4)();
        }
        lVar8 = lVar8 + 8;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      _swift_bridgeObjectRelease(puVar3);
      return lVar7;
    }
    if (uVar9 < 0x41) {
      if (uVar9 != 0x40) {
        return 1L << (uVar9 & 0x3f);
      }
      return 0;
    }
  }
  return 0;
}


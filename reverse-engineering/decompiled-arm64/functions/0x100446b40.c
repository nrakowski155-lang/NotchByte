// rea decompile_all
// name: FUN_100446b40
// address: 0x100446b40
// body: available
// range: 0x100446b40-0x100446d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100446b40(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *unaff_x20;
  long lVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_1 == 0) {
    uVar11 = *unaff_x20;
    uVar6 = uVar11;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar10 = uVar11;
    if ((uVar6 & 1) == 0) {
      uVar10 = 0;
      FUN_1004314d0(0,*(long *)(uVar11 + 0x10) + 1,1,uVar11);
    }
    uVar6 = *(ulong *)(uVar10 + 0x10);
    lVar7 = uVar6 + 1;
    uVar11 = uVar10;
    if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar6) {
      uVar11 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
      FUN_1004314d0(uVar11,lVar7,1,uVar10);
    }
    bVar8 = 0;
  }
  else {
    uVar6 = *unaff_x20;
    if (6 < LZCOUNT(param_1) - 0x39U) {
      uVar2 = 0x46 - (int)LZCOUNT(param_1);
      uVar1 = (uVar2 & 0xff) * 0x25 >> 8;
      uVar9 = (ulong)(uVar1 + ((uVar2 - uVar1 & 0xfe) >> 1) >> 2);
      uVar10 = uVar9 * 7;
      uVar11 = uVar9;
      do {
        uVar10 = uVar10 - 7;
        if ((long)uVar9 < (long)uVar11) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100446c64);
          (*pcVar3)();
        }
        uVar4 = uVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        uVar5 = uVar6;
        if ((uVar4 & 1) == 0) {
          uVar5 = 0;
          FUN_1004314d0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
        }
        uVar4 = *(ulong *)(uVar5 + 0x10);
        uVar6 = uVar5;
        if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar4) {
          uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
          FUN_1004314d0(uVar6,uVar4 + 1,1,uVar5);
        }
        uVar11 = uVar11 - 1;
        *(ulong *)(uVar6 + 0x10) = uVar4 + 1;
        *(byte *)(uVar6 + uVar4 + 0x20) = (byte)(param_1 >> (uVar10 & 0x3f)) | 0x80;
      } while (uVar11 != 1);
      *unaff_x20 = uVar6;
    }
    bVar8 = (byte)param_1 & 0x7f;
    uVar10 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar9 = uVar6;
    if ((uVar10 & 1) == 0) {
      uVar9 = 0;
      FUN_1004314d0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
    }
    uVar6 = *(ulong *)(uVar9 + 0x10);
    lVar7 = uVar6 + 1;
    uVar11 = uVar9;
    if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar6) {
      uVar11 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
      FUN_1004314d0(uVar11,lVar7,1,uVar9);
    }
  }
  *(long *)(uVar11 + 0x10) = lVar7;
  *(byte *)(uVar11 + uVar6 + 0x20) = bVar8;
  *unaff_x20 = uVar11;
  return;
}


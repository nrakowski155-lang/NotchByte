// rea decompile_all
// name: FUN_10008b2b4
// address: 0x10008b2b4
// body: available
// range: 0x10008b2b4-0x10008b47b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10008b2b4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar10 = *(long *)(param_1 + 0x10);
  if (lVar10 == 0) {
    lVar12 = 0;
  }
  else {
    _swift_bridgeObjectRetain();
    lVar12 = 0;
    lVar8 = 0;
    plVar13 = (long *)(puVar9 + 0x20);
    plVar11 = (long *)(param_1 + 0x38);
    do {
      lVar15 = plVar11[-2];
      lVar14 = plVar11[-3];
      lVar2 = plVar11[-1];
      lVar3 = *plVar11;
      if (lVar12 == 0) {
        if ((long)((*(ulong *)(puVar9 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10008b478);
          (*pcVar4)();
        }
        uVar7 = *(ulong *)(puVar9 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar7 < 2) {
          uVar7 = 1;
        }
        puVar5 = &DAT_100762c20;
        FUN_1000025c4();
        _swift_allocObject();
        puVar6 = puVar5;
        _malloc_size();
        *(ulong *)(puVar5 + 0x10) = uVar7;
        *(long *)(puVar5 + 0x18) = ((long)(puVar6 + -0x20) / 0x28) * 2;
        puVar1 = puVar5 + 0x20;
        uVar7 = *(ulong *)(puVar9 + 0x18) >> 1;
        plVar13 = (long *)(puVar1 + uVar7 * 0x28);
        lVar12 = ((long)(puVar6 + -0x20) / 0x28 & 0x7fffffffffffffffU) - uVar7;
        if (*(long *)(puVar9 + 0x10) == 0) {
          _swift_bridgeObjectRetain(lVar3);
        }
        else {
          if (puVar5 != puVar9 || puVar9 + 0x20 + uVar7 * 0x28 <= puVar1) {
            _memmove(puVar1,puVar9 + 0x20,uVar7 * 0x28);
          }
          _swift_bridgeObjectRetain(lVar3);
          *(undefined8 *)(puVar9 + 0x10) = 0;
        }
        _swift_release(puVar9);
        puVar9 = puVar5;
      }
      else {
        _swift_bridgeObjectRetain(lVar3);
      }
      if (SBORROW8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10008b474);
        (*pcVar4)();
      }
      lVar12 = lVar12 + -1;
      *plVar13 = lVar8;
      lVar8 = lVar8 + 1;
      plVar13[2] = lVar15;
      plVar13[1] = lVar14;
      plVar13[3] = lVar2;
      plVar13[4] = lVar3;
      plVar13 = plVar13 + 5;
      plVar11 = plVar11 + 4;
    } while (lVar10 != lVar8);
    _swift_bridgeObjectRelease(param_1);
  }
  if (1 < *(ulong *)(puVar9 + 0x18)) {
    uVar7 = *(ulong *)(puVar9 + 0x18) >> 1;
    if (SBORROW8(uVar7,lVar12)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10008b47c);
      (*pcVar4)();
    }
    *(ulong *)(puVar9 + 0x10) = uVar7 - lVar12;
  }
  return puVar9;
}


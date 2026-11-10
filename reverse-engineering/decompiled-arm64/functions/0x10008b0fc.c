// rea decompile_all
// name: FUN_10008b0fc
// address: 0x10008b0fc
// body: available
// range: 0x10008b0fc-0x10008b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10008b0fc(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  
  puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar11 = *(long *)(param_1 + 0x10);
  if (lVar11 == 0) {
    lVar13 = 0;
  }
  else {
    _swift_bridgeObjectRetain();
    lVar13 = 0;
    plVar14 = (long *)(puVar10 + 0x20);
    plVar12 = (long *)(param_1 + 0x28);
    lVar9 = 0;
    do {
      lVar3 = plVar12[-1];
      lVar4 = *plVar12;
      if (lVar13 == 0) {
        if ((long)((*(ulong *)(puVar10 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10008b2b0);
          (*pcVar5)();
        }
        uVar8 = *(ulong *)(puVar10 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar8 < 2) {
          uVar8 = 1;
        }
        puVar6 = &DAT_100762be8;
        FUN_1000025c4();
        _swift_allocObject();
        puVar7 = puVar6;
        _malloc_size();
        *(ulong *)(puVar6 + 0x10) = uVar8;
        *(long *)(puVar6 + 0x18) = ((long)(puVar7 + -0x20) / 0x18) * 2;
        puVar1 = puVar6 + 0x20;
        uVar8 = *(ulong *)(puVar10 + 0x18) >> 1;
        plVar14 = (long *)(puVar1 + uVar8 * 0x18);
        lVar13 = ((long)(puVar7 + -0x20) / 0x18 & 0x7fffffffffffffffU) - uVar8;
        if (*(long *)(puVar10 + 0x10) == 0) {
          _swift_bridgeObjectRetain(lVar4);
        }
        else {
          if (puVar6 != puVar10 || puVar10 + 0x20 + uVar8 * 0x18 <= puVar1) {
            _memmove(puVar1,puVar10 + 0x20,uVar8 * 0x18);
          }
          _swift_bridgeObjectRetain(lVar4);
          *(undefined8 *)(puVar10 + 0x10) = 0;
        }
        _swift_release(puVar10);
        puVar10 = puVar6;
      }
      else {
        _swift_bridgeObjectRetain(lVar4);
      }
      if (SBORROW8(lVar13,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10008b2ac);
        (*pcVar5)();
      }
      lVar13 = lVar13 + -1;
      lVar2 = lVar9 + 1;
      *plVar14 = lVar9;
      plVar14[1] = lVar3;
      plVar14[2] = lVar4;
      plVar14 = plVar14 + 3;
      plVar12 = plVar12 + 2;
      lVar9 = lVar2;
    } while (lVar11 != lVar2);
    _swift_bridgeObjectRelease(param_1);
  }
  if (1 < *(ulong *)(puVar10 + 0x18)) {
    uVar8 = *(ulong *)(puVar10 + 0x18) >> 1;
    if (SBORROW8(uVar8,lVar13)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10008b2b4);
      (*pcVar5)();
    }
    *(ulong *)(puVar10 + 0x10) = uVar8 - lVar13;
  }
  return puVar10;
}


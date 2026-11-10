// rea decompile_all
// name: FUN_10008b47c
// address: 0x10008b47c
// body: available
// range: 0x10008b47c-0x10008b5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10008b47c(long param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  long lVar9;
  size_t sVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar12 = *(long *)(param_1 + 0x10);
  if (lVar12 == 0) {
    lVar9 = 0;
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    _swift_bridgeObjectRetain();
    lVar9 = 0;
    lVar13 = 0;
    plVar11 = (long *)(puVar8 + 0x20);
    do {
      uVar2 = *(undefined1 *)(param_1 + lVar13 + 0x20);
      puVar5 = puVar8;
      if (lVar9 == 0) {
        if ((long)((*(ulong *)(puVar8 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10008b5e8);
          (*pcVar3)();
        }
        uVar7 = *(ulong *)(puVar8 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar7 < 2) {
          uVar7 = 1;
        }
        puVar5 = &DAT_100762be0;
        FUN_1000025c4();
        _swift_allocObject();
        puVar6 = puVar5;
        _malloc_size();
        puVar1 = puVar6 + -0x11;
        if (0x1f < (long)puVar6) {
          puVar1 = puVar6 + -0x20;
        }
        *(ulong *)(puVar5 + 0x10) = uVar7;
        *(long *)(puVar5 + 0x18) = ((long)puVar1 >> 4) << 1;
        puVar6 = puVar5 + 0x20;
        uVar7 = *(ulong *)(puVar8 + 0x18);
        sVar10 = (uVar7 >> 1) * 0x10;
        if (*(long *)(puVar8 + 0x10) != 0) {
          if (puVar5 != puVar8 || puVar8 + 0x20 + sVar10 <= puVar6) {
            _memmove(puVar6,puVar8 + 0x20,sVar10);
          }
          *(undefined8 *)(puVar8 + 0x10) = 0;
        }
        plVar11 = (long *)(puVar6 + sVar10);
        lVar9 = ((long)puVar1 >> 4 & 0x7fffffffffffffffU) - (uVar7 >> 1);
        _swift_release(puVar8);
      }
      bVar4 = SBORROW8(lVar9,1);
      lVar9 = lVar9 + -1;
      if (bVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10008b5e4);
        (*pcVar3)();
      }
      *plVar11 = lVar13;
      lVar13 = lVar13 + 1;
      *(undefined1 *)(plVar11 + 1) = uVar2;
      plVar11 = plVar11 + 2;
      puVar8 = puVar5;
    } while (lVar12 != lVar13);
    _swift_bridgeObjectRelease(param_1);
  }
  if (1 < *(ulong *)(puVar5 + 0x18)) {
    uVar7 = *(ulong *)(puVar5 + 0x18) >> 1;
    if (SBORROW8(uVar7,lVar9)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10008b5ec);
      (*pcVar3)();
    }
    *(ulong *)(puVar5 + 0x10) = uVar7 - lVar9;
  }
  return puVar5;
}


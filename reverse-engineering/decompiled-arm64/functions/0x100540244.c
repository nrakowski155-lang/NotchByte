// rea decompile_all
// name: FUN_100540244
// address: 0x100540244
// body: available
// range: 0x100540244-0x1005403d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100540244(long param_1)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar10 = *(long *)(param_1 + 0x10);
  if (lVar10 == 0) {
    lVar12 = 0;
  }
  else {
    _swift_bridgeObjectRetain();
    lVar12 = 0;
    plVar13 = (long *)(puVar8 + 0x20);
    lVar11 = 0;
    do {
      lVar9 = *(long *)(param_1 + lVar11 * 8 + 0x20);
      if (lVar12 == 0) {
        if ((long)((*(ulong *)(puVar8 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1005403d4);
          (*pcVar4)();
        }
        uVar7 = *(ulong *)(puVar8 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar7 < 2) {
          uVar7 = 1;
        }
        puVar5 = &DAT_1007807e8;
        FUN_1001be828();
        _swift_allocObject();
        puVar6 = puVar5;
        _malloc_size();
        puVar2 = puVar6 + -0x11;
        if (0x1f < (long)puVar6) {
          puVar2 = puVar6 + -0x20;
        }
        *(ulong *)(puVar5 + 0x10) = uVar7;
        *(long *)(puVar5 + 0x18) = ((long)puVar2 >> 4) << 1;
        puVar6 = puVar5 + 0x20;
        uVar7 = *(ulong *)(puVar8 + 0x18) >> 1;
        lVar12 = ((long)puVar2 >> 4 & 0x7fffffffffffffffU) - uVar7;
        if (*(long *)(puVar8 + 0x10) == 0) {
          _swift_retain(lVar9);
        }
        else {
          if (puVar5 != puVar8 || puVar8 + 0x20 + uVar7 * 0x10 <= puVar6) {
            _memmove(puVar6,puVar8 + 0x20,uVar7 << 4);
          }
          _swift_retain(lVar9);
          *(undefined8 *)(puVar8 + 0x10) = 0;
        }
        _swift_release(puVar8);
        plVar3 = (long *)(puVar6 + uVar7 * 0x10);
        puVar8 = puVar5;
      }
      else {
        _swift_retain(lVar9);
        plVar3 = plVar13;
      }
      if (SBORROW8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1005403d0);
        (*pcVar4)();
      }
      lVar12 = lVar12 + -1;
      lVar1 = lVar11 + 1;
      plVar13 = plVar3 + 2;
      *plVar3 = lVar11;
      plVar3[1] = lVar9;
      lVar11 = lVar1;
    } while (lVar10 != lVar1);
    _swift_bridgeObjectRelease(param_1);
  }
  if (1 < *(ulong *)(puVar8 + 0x18)) {
    uVar7 = *(ulong *)(puVar8 + 0x18) >> 1;
    if (SBORROW8(uVar7,lVar12)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005403d8);
      (*pcVar4)();
    }
    *(ulong *)(puVar8 + 0x10) = uVar7 - lVar12;
  }
  return puVar8;
}


// rea decompile_all
// name: FUN_100506484
// address: 0x100506484
// body: available
// range: 0x100506484-0x100506647 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100506484(long param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_78,0,0);
  lVar7 = *(long *)(param_1 + 0x10);
  uVar11 = *(ulong *)(lVar7 + 0x10);
  _swift_bridgeObjectRetain(lVar7);
  if (uVar11 == 0) {
    lVar9 = 0;
    puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    uVar12 = 0;
    lVar9 = 0;
    puVar10 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
    lVar8 = lVar7 + 0x20;
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      if (*(ulong *)(lVar7 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10050663c);
        (*pcVar1)();
      }
      FUN_10009c0cc(lVar8,auStack_a0);
      puVar3 = puVar6;
      if (lVar9 == 0) {
        if ((long)((*(ulong *)(puVar6 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100506644);
          (*pcVar1)();
        }
        uVar5 = *(ulong *)(puVar6 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar5 < 2) {
          uVar5 = 1;
        }
        puVar3 = &DAT_10077a828;
        FUN_1001be828();
        _swift_allocObject();
        puVar4 = puVar3;
        _malloc_size();
        *(ulong *)(puVar3 + 0x10) = uVar5;
        *(long *)(puVar3 + 0x18) = ((long)(puVar4 + -0x20) / 0x28) * 2;
        puVar10 = puVar3 + 0x20;
        uVar5 = *(ulong *)(puVar6 + 0x18) >> 1;
        if (*(long *)(puVar6 + 0x10) != 0) {
          if (puVar3 != puVar6 || puVar6 + 0x20 + uVar5 * 0x28 <= puVar10) {
            _memmove(puVar10,puVar6 + 0x20,uVar5 * 0x28);
          }
          *(undefined8 *)(puVar6 + 0x10) = 0;
        }
        puVar10 = puVar10 + uVar5 * 0x28;
        lVar9 = ((long)(puVar4 + -0x20) / 0x28 & 0x7fffffffffffffffU) - uVar5;
        _swift_release(puVar6);
      }
      bVar2 = SBORROW8(lVar9,1);
      lVar9 = lVar9 + -1;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100506640);
        (*pcVar1)();
      }
      uVar12 = uVar12 + 1;
      FUN_10009c110(auStack_a0,puVar10);
      puVar10 = puVar10 + 0x28;
      lVar8 = lVar8 + 0x28;
      puVar6 = puVar3;
    } while (uVar11 != uVar12);
  }
  _swift_bridgeObjectRelease(lVar7);
  if (1 < *(ulong *)(puVar3 + 0x18)) {
    uVar11 = *(ulong *)(puVar3 + 0x18) >> 1;
    if (SBORROW8(uVar11,lVar9)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100506648);
      (*pcVar1)();
    }
    *(ulong *)(puVar3 + 0x10) = uVar11 - lVar9;
  }
  return puVar3;
}


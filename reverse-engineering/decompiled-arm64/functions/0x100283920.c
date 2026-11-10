// rea decompile_all
// name: FUN_100283920
// address: 0x100283920
// body: available
// range: 0x100283920-0x100283abb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100283920(long param_1,long param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  
  FUN_10008645c();
  lVar4 = param_1;
  lVar7 = param_2;
  FUN_10027d1f4();
  FUN_1000863a4(param_1,param_2);
  lVar8 = *(long *)(lVar4 + 0x10);
  lVar11 = lVar8 - lVar7;
  if (lVar11 == 0) {
    lVar8 = 0;
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    if (lVar11 == 0 || lVar8 < lVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100283ab0);
      (*pcVar2)();
    }
    if (lVar7 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100283ab4);
      (*pcVar2)();
    }
    if (lVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100283ab8);
      (*pcVar2)();
    }
    lVar8 = 0;
    puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
    puVar12 = (undefined1 *)(lVar7 + lVar4 + 0x20);
    do {
      uVar1 = *puVar12;
      puVar5 = puVar10;
      if (lVar8 == 0) {
        if ((long)((*(ulong *)(puVar10 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100283aac);
          (*pcVar2)();
        }
        uVar9 = *(ulong *)(puVar10 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar9 < 2) {
          uVar9 = 1;
        }
        puVar5 = &DAT_100771540;
        FUN_1001be828();
        _swift_allocObject();
        puVar6 = puVar5;
        _malloc_size();
        uVar13 = (long)puVar6 * 2 - 0x40;
        *(ulong *)(puVar5 + 0x10) = uVar9;
        *(ulong *)(puVar5 + 0x18) = uVar13;
        puVar6 = puVar5 + 0x20;
        uVar9 = *(ulong *)(puVar10 + 0x18) >> 1;
        if (*(long *)(puVar10 + 0x10) != 0) {
          if (puVar5 != puVar10 || puVar10 + 0x20 + uVar9 <= puVar6) {
            _memmove(puVar6,puVar10 + 0x20,uVar9);
          }
          *(undefined8 *)(puVar10 + 0x10) = 0;
        }
        puVar6 = puVar6 + uVar9;
        lVar8 = (uVar13 >> 1) - uVar9;
        _swift_release(puVar10);
      }
      bVar3 = SBORROW8(lVar8,1);
      lVar8 = lVar8 + -1;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100283aa8);
        (*pcVar2)();
      }
      *puVar6 = uVar1;
      lVar11 = lVar11 + -1;
      puVar10 = puVar5;
      puVar6 = puVar6 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar11 != 0);
  }
  _swift_bridgeObjectRelease(lVar4);
  if (1 < *(ulong *)(puVar5 + 0x18)) {
    uVar9 = *(ulong *)(puVar5 + 0x18) >> 1;
    if (SBORROW8(uVar9,lVar8)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100283abc);
      (*pcVar2)();
    }
    *(ulong *)(puVar5 + 0x10) = uVar9 - lVar8;
  }
  return puVar5;
}


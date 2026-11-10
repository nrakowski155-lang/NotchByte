// rea decompile_all
// name: FUN_100283abc
// address: 0x100283abc
// body: available
// range: 0x100283abc-0x100283c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100283abc(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  
  FUN_10008645c();
  lVar4 = param_1;
  FUN_10027d1f4(param_1,param_2);
  FUN_1000863a4(param_1,param_2);
  lVar10 = *(long *)(lVar4 + 0x10);
  lVar9 = 0;
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar10 != 0) {
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
    puVar11 = (undefined1 *)(lVar4 + 0x20);
    do {
      uVar1 = *puVar11;
      puVar5 = puVar8;
      if (lVar9 == 0) {
        if ((long)((*(ulong *)(puVar8 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100283c28);
          (*pcVar2)();
        }
        uVar7 = *(ulong *)(puVar8 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar7 < 2) {
          uVar7 = 1;
        }
        puVar5 = &DAT_100771540;
        FUN_1001be828();
        _swift_allocObject();
        puVar6 = puVar5;
        _malloc_size();
        uVar12 = (long)puVar6 * 2 - 0x40;
        *(ulong *)(puVar5 + 0x10) = uVar7;
        *(ulong *)(puVar5 + 0x18) = uVar12;
        puVar6 = puVar5 + 0x20;
        uVar7 = *(ulong *)(puVar8 + 0x18) >> 1;
        if (*(long *)(puVar8 + 0x10) != 0) {
          if (puVar5 != puVar8 || puVar8 + 0x20 + uVar7 <= puVar6) {
            _memmove(puVar6,puVar8 + 0x20,uVar7);
          }
          *(undefined8 *)(puVar8 + 0x10) = 0;
        }
        puVar6 = puVar6 + uVar7;
        lVar9 = (uVar12 >> 1) - uVar7;
        _swift_release(puVar8);
      }
      bVar3 = SBORROW8(lVar9,1);
      lVar9 = lVar9 + -1;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100283c24);
        (*pcVar2)();
      }
      *puVar6 = uVar1;
      lVar10 = lVar10 + -1;
      puVar8 = puVar5;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
  }
  _swift_bridgeObjectRelease(lVar4);
  if (1 < *(ulong *)(puVar5 + 0x18)) {
    uVar7 = *(ulong *)(puVar5 + 0x18) >> 1;
    if (SBORROW8(uVar7,lVar9)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100283c2c);
      (*pcVar2)();
    }
    *(ulong *)(puVar5 + 0x10) = uVar7 - lVar9;
  }
  return puVar5;
}


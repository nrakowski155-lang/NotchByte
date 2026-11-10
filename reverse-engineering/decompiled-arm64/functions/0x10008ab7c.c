// rea decompile_all
// name: FUN_10008ab7c
// address: 0x10008ab7c
// body: available
// range: 0x10008ab7c-0x10008ae33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10008ab7c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long lVar9;
  long extraout_x12;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined *puVar15;
  long alStack_b0 [4];
  long local_90;
  ulong local_88;
  long local_80;
  code *local_78;
  undefined *puStack_70;
  long local_68;
  
  puVar6 = &DAT_100762c00;
  FUN_1000025c4();
  lVar14 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  plVar13 = (long *)((long)alStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_90 = (long)plVar13 - extraout_x12;
  uVar10 = (ulong)*(byte *)(lVar14 + 0x50);
  lVar11 = *(long *)(param_1 + 0x10);
  _swift_bridgeObjectRetain(param_1);
  puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
  alStack_b0[1] = param_1;
  local_68 = lVar11;
  if (lVar11 == 0) {
    lVar11 = 0;
  }
  else {
    local_88 = uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff);
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8 + local_88;
    alStack_b0[3] = uVar10;
    puStack_70 = (undefined *)Foundation::Date::typeMetadataAccessor();
    lVar12 = 0;
    lVar11 = 0;
    lVar9 = *(long *)(puStack_70 + -8);
    param_1 = param_1 + ((ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff));
    local_80 = *(long *)(lVar9 + 0x48);
    local_78 = *(code **)(lVar9 + 0x10);
    lVar9 = local_90;
    alStack_b0[2] = lVar14;
    do {
      iVar2 = *(int *)(puVar6 + 0x30);
      *plVar13 = lVar12;
      (*local_78)((long)plVar13 + (long)iVar2,param_1,puStack_70);
      FUN_10008bedc(plVar13,lVar9);
      if (lVar11 == 0) {
        if ((long)((*(ulong *)(puVar15 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10008ae28);
          (*pcVar5)();
        }
        uVar10 = *(ulong *)(puVar15 + 0x18) & 0xfffffffffffffffe;
        if ((long)uVar10 < 2) {
          uVar10 = 1;
        }
        puVar7 = &DAT_100762c08;
        FUN_1000025c4();
        uVar4 = local_88;
        lVar14 = *(long *)(lVar14 + 0x48);
        _swift_allocObject();
        puVar8 = puVar7;
        _malloc_size();
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10008ae2c);
          (*pcVar5)();
        }
        lVar11 = (long)puVar8 - uVar4;
        if (lVar11 == -0x8000000000000000 && lVar14 == -1) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10008ae30);
          (*pcVar5)();
        }
        uVar3 = 0;
        if (lVar14 != 0) {
          uVar3 = lVar11 / lVar14;
        }
        *(ulong *)(puVar7 + 0x10) = uVar10;
        *(ulong *)(puVar7 + 0x18) = uVar3 << 1;
        puVar8 = puVar7 + uVar4;
        uVar10 = *(ulong *)(puVar15 + 0x18) >> 1;
        if (*(long *)(puVar15 + 0x10) != 0) {
          puVar1 = puVar15 + local_88;
          if (puVar7 < puVar15 || puVar1 + uVar10 * lVar14 <= puVar8) {
            _swift_arrayInitWithTakeFrontToBack(puVar8,puVar1,uVar10,puVar6);
          }
          else if (puVar7 != puVar15) {
            _swift_arrayInitWithTakeBackToFront(puVar8,puVar1,uVar10,puVar6);
          }
          *(undefined8 *)(puVar15 + 0x10) = 0;
        }
        puVar8 = puVar8 + uVar10 * lVar14;
        lVar11 = (uVar3 & 0x7fffffffffffffff) - uVar10;
        _swift_release(puVar15);
        puVar15 = puVar7;
        lVar14 = alStack_b0[2];
        lVar9 = local_90;
      }
      if (SBORROW8(lVar11,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10008ae24);
        (*pcVar5)();
      }
      lVar11 = lVar11 + -1;
      lVar12 = lVar12 + 1;
      FUN_10008bedc(lVar9,puVar8);
      puVar8 = puVar8 + *(long *)(lVar14 + 0x48);
      param_1 = param_1 + local_80;
    } while (local_68 != lVar12);
  }
  _swift_bridgeObjectRelease(alStack_b0[1]);
  if (1 < *(ulong *)(puVar15 + 0x18)) {
    uVar10 = *(ulong *)(puVar15 + 0x18) >> 1;
    if (SBORROW8(uVar10,lVar11)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10008ae34);
      (*pcVar5)();
    }
    *(ulong *)(puVar15 + 0x10) = uVar10 - lVar11;
  }
  return puVar15;
}


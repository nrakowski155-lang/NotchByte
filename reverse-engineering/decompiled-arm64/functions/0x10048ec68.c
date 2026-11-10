// rea decompile_all
// name: FUN_10048ec68
// address: 0x10048ec68
// body: available
// range: 0x10048ec68-0x10048ee9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048ec68(void)

{
  byte bVar1;
  Continuation_conflict CVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long unaff_x20;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 *local_70;
  long lStack_68;
  
  uVar7 = *(ulong *)(unaff_x20 + 0x10);
  uVar10 = *(ulong *)(unaff_x20 + 0x18);
  uVar13 = *(ulong *)(unaff_x20 + 0x20);
  if (uVar7 == 1) {
    _swift_checkMetadataState(0x100,*(undefined8 *)(uVar10 & 0xfffffffffffffffe));
    goto LAB_10048ed68;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = -(uVar7 * 8 + 0xf & 0xfffffffffffffff0);
  lVar16 = (long)&local_70 + lVar17;
  if (uVar7 != 0) {
    uVar8 = 0;
    uVar5 = uVar10 & 0xfffffffffffffffe;
    if ((3 < uVar7) && (0x1f < lVar16 - uVar5)) {
      uVar8 = uVar7 & 0xfffffffffffffffc;
      puVar6 = (undefined8 *)(uVar5 + 0x10);
      puVar9 = (undefined8 *)(&stack0xffffffffffffffa0 + lVar17);
      uVar11 = uVar8;
      do {
        uVar4 = puVar6[-2];
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        puVar9[-1] = puVar6[-1];
        puVar9[-2] = uVar4;
        puVar9[1] = uVar19;
        *puVar9 = uVar18;
        puVar6 = puVar6 + 4;
        puVar9 = puVar9 + 4;
        uVar11 = uVar11 - 4;
      } while (uVar11 != 0);
      if (uVar7 == uVar8) goto LAB_10048ed4c;
    }
    lVar17 = uVar7 - uVar8;
    puVar6 = (undefined8 *)(uVar5 + uVar8 * 8);
    puVar9 = (undefined8 *)(lVar16 + uVar8 * 8);
    do {
      *puVar9 = *puVar6;
      lVar17 = lVar17 + -1;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar17 != 0);
  }
LAB_10048ed4c:
  _swift_getTupleTypeMetadata(0xff,uVar7,lVar16,0,0);
LAB_10048ed68:
  CVar2 = Swift::AsyncStream::Continuation::typeMetadataAccessor();
  lVar16 = *(long *)(CVar2.unknown + -8);
  bVar1 = *(byte *)(lVar16 + 0x50);
  lVar17 = *(long *)(lVar16 + 0x40);
  if (uVar7 == 1) {
    lVar3 = 0;
    FUN_10048ea30(0,*(undefined8 *)(uVar10 & 0xfffffffffffffffe),
                  *(undefined8 *)(uVar13 & 0xfffffffffffffffe));
  }
  else {
    local_70 = (undefined1 *)&local_70;
    lStack_68 = lVar17;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar6 = (undefined8 *)((long)&local_70 - (uVar7 * 8 + 0xf & 0xfffffffffffffff0));
    if (uVar7 != 0) {
      uVar5 = uVar7;
      puVar9 = puVar6;
      puVar14 = (undefined8 *)(uVar13 & 0xfffffffffffffffe);
      puVar15 = (undefined8 *)(uVar10 & 0xfffffffffffffffe);
      do {
        uVar4 = 0xff;
        FUN_10048ea30(0xff,*puVar15,*puVar14);
        *puVar9 = uVar4;
        uVar5 = uVar5 - 1;
        puVar9 = puVar9 + 1;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar5 != 0);
    }
    lVar3 = 0;
    _swift_getTupleTypeMetadata(0,uVar7,puVar6,0,0);
    lVar17 = lStack_68;
  }
  uVar7 = (ulong)bVar1 + 0x28 & ((ulong)bVar1 ^ 0xffffffffffffffff);
  lVar12 = *(long *)(lVar3 + -8);
  uVar10 = (ulong)*(byte *)(lVar12 + 0x50);
  (**(code **)(lVar16 + 8))(unaff_x20 + uVar7,CVar2.unknown);
  (**(code **)(lVar12 + 8))
            (unaff_x20 + (uVar7 + lVar17 + uVar10 & (uVar10 ^ 0xffffffffffffffff)),lVar3);
  _swift_deallocObject();
  return;
}


// rea decompile_all
// name: FUN_10048ee9c
// address: 0x10048ee9c
// body: available
// range: 0x10048ee9c-0x10048f0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048f0c0 to 0x10048d40c FUN_10048d40c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048ee9c(undefined1 *param_1,undefined1 *param_2)

{
  ulong uVar1;
  Continuation_conflict CVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long unaff_x20;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 *local_80 [3];
  ulong local_68;
  
  uVar1 = *(ulong *)(unaff_x20 + 0x10);
  uVar9 = *(ulong *)(unaff_x20 + 0x18);
  uVar10 = *(ulong *)(unaff_x20 + 0x20);
  if (uVar1 == 1) {
    _swift_checkMetadataState(0x100,*(undefined8 *)(uVar9 & 0xfffffffffffffffe));
    goto LAB_10048efa4;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = -(uVar1 * 8 + 0xf & 0xfffffffffffffff0);
  lVar3 = (long)local_80 + lVar14;
  if (uVar1 != 0) {
    uVar7 = 0;
    uVar13 = uVar9 & 0xfffffffffffffffe;
    if ((3 < uVar1) && (0x1f < lVar3 - uVar13)) {
      uVar7 = uVar1 & 0xfffffffffffffffc;
      puVar5 = (undefined8 *)(uVar13 + 0x10);
      puVar6 = (undefined8 *)((long)local_80 + lVar14 + 0x10);
      uVar8 = uVar7;
      do {
        uVar4 = puVar5[-2];
        uVar16 = puVar5[1];
        uVar15 = *puVar5;
        puVar6[-1] = puVar5[-1];
        puVar6[-2] = uVar4;
        puVar6[1] = uVar16;
        *puVar6 = uVar15;
        puVar5 = puVar5 + 4;
        puVar6 = puVar6 + 4;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      if (uVar1 == uVar7) goto LAB_10048ef88;
    }
    lVar14 = uVar1 - uVar7;
    puVar5 = (undefined8 *)(uVar13 + uVar7 * 8);
    puVar6 = (undefined8 *)(lVar3 + uVar7 * 8);
    do {
      *puVar6 = *puVar5;
      lVar14 = lVar14 + -1;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar14 != 0);
  }
LAB_10048ef88:
  _swift_getTupleTypeMetadata(0xff,uVar1,lVar3,0,0);
LAB_10048efa4:
  CVar2 = Swift::AsyncStream::Continuation::typeMetadataAccessor();
  uVar13 = (ulong)*(byte *)(*(long *)(CVar2.unknown + -8) + 0x50);
  lVar14 = *(long *)(*(long *)(CVar2.unknown + -8) + 0x40);
  if (uVar1 == 1) {
    lVar3 = 0;
    FUN_10048ea30(0,*(undefined8 *)(uVar9 & 0xfffffffffffffffe),
                  *(undefined8 *)(uVar10 & 0xfffffffffffffffe));
  }
  else {
    local_80[0] = (undefined1 *)local_80;
    local_80[1] = param_1;
    local_80[2] = param_2;
    local_68 = uVar9;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar5 = (undefined8 *)((long)local_80 - (uVar1 * 8 + 0xf & 0xfffffffffffffff0));
    if (uVar1 != 0) {
      puVar6 = (undefined8 *)(local_68 & 0xfffffffffffffffe);
      uVar9 = uVar1;
      puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffffe);
      puVar12 = puVar5;
      do {
        uVar4 = 0xff;
        FUN_10048ea30(0xff,*puVar6,*puVar11);
        *puVar12 = uVar4;
        uVar9 = uVar9 - 1;
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar9 != 0);
    }
    lVar3 = 0;
    _swift_getTupleTypeMetadata(0,uVar1,puVar5,0,0);
    param_2 = local_80[2];
    param_1 = local_80[1];
    uVar9 = local_68;
  }
  uVar13 = uVar13 + 0x28 & (uVar13 ^ 0xffffffffffffffff);
  uVar7 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  FUN_10048d40c(param_1,param_2,unaff_x20 + uVar13,
                unaff_x20 + (uVar13 + lVar14 + uVar7 & (uVar7 ^ 0xffffffffffffffff)),uVar1,uVar9,
                uVar10);
  return;
}


// rea decompile_all
// name: FUN_100258e48
// address: 0x100258e48
// body: available
// range: 0x100258e48-0x10025916b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100259164 to 0x10025fb74 FUN_10025fb74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002590c4) */

void FUN_100258e48(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long unaff_x22;
  long lVar11;
  undefined8 uVar12;
  
  lVar7 = *(long *)(unaff_x22 + 0x20);
  if (lVar7 == 0) {
    if (*(long *)(*(long *)(unaff_x22 + 0x28) + 0x10) == 0) {
LAB_100259004:
      uVar10 = 0;
    }
    else {
      _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 0x28));
      lVar7 = 0x64696b;
      uVar9 = 0;
      FUN_10000e920();
      lVar8 = *(long *)(unaff_x22 + 0x28);
      if ((uVar9 & 1) == 0) {
        _swift_bridgeObjectRelease(lVar8);
        goto LAB_100259004;
      }
      uVar4 = *(ulong *)(*(long *)(lVar8 + 0x38) + lVar7 * 8);
      uVar9 = uVar4 & 0x1fffffffffffffff;
      _swift_retain(uVar9);
      _swift_bridgeObjectRelease(lVar8);
      if (uVar4 >> 0x3d != 3) {
        _swift_release(uVar9);
        goto LAB_100259004;
      }
      uVar10 = *(undefined8 *)(uVar9 + 0x10);
      lVar7 = *(long *)(uVar9 + 0x18);
      _swift_bridgeObjectRetain(lVar7);
      _swift_release(uVar9);
      if (lVar7 != 0) {
        lVar8 = *(long *)(unaff_x22 + 0x20);
        goto LAB_100258e7c;
      }
    }
    lVar11 = *(long *)(unaff_x22 + 0x28);
    _swift_bridgeObjectRetain(lVar11);
    lVar7 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(unaff_x22 + 0x18);
    lVar8 = lVar7;
LAB_100258e7c:
    lVar11 = *(long *)(unaff_x22 + 0x28);
    puVar3 = &DAT_10071e8e8;
    _swift_allocObject(&DAT_10071e8e8,0x20,7);
    *(undefined8 *)(puVar3 + 0x10) = uVar10;
    *(long *)(puVar3 + 0x18) = lVar7;
    _swift_bridgeObjectRetain(lVar8);
    _swift_bridgeObjectRetain(lVar7);
    _swift_retain(puVar3);
    lVar8 = lVar11;
    _swift_bridgeObjectRetain(lVar11);
    _swift_isUniquelyReferenced_nonNull_native();
    uVar4 = 0x64696b;
    uVar9 = 0;
    FUN_100259308(0x64696b,0xe300000000000000,lVar8,FUN_10000e920,FUN_1002512d4,FUN_1002597c0,
                  PTR___type_metadata_for_Swift_String_100701480);
    if ((uVar9 & 1) == 0) {
      lVar8 = lVar11 + (uVar4 >> 6) * 8;
      *(ulong *)(lVar8 + 0x40) = *(ulong *)(lVar8 + 0x40) | 1L << (uVar4 & 0x3f);
      puVar1 = (undefined8 *)(*(long *)(lVar11 + 0x30) + uVar4 * 0x10);
      *puVar1 = 0x64696b;
      puVar1[1] = 0xe300000000000000;
      *(ulong *)(*(long *)(lVar11 + 0x38) + uVar4 * 8) = (ulong)puVar3 | 0x6000000000000000;
      if (SCARRY8(*(long *)(lVar11 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10025916c);
        (*pcVar2)();
      }
      *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + 1;
    }
    else {
      lVar8 = *(long *)(lVar11 + 0x38);
      _swift_release(*(ulong *)(lVar8 + uVar4 * 8) & 0x1fffffffffffffff);
      *(ulong *)(lVar8 + uVar4 * 8) = (ulong)puVar3 | 0x6000000000000000;
    }
    _swift_release(puVar3);
  }
  *(long *)(unaff_x22 + 0x48) = lVar11;
  if (*(long *)(lVar11 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar11);
    lVar8 = 0x676c61;
    uVar9 = 0;
    FUN_10000e920();
    if ((uVar9 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar11);
    }
    else {
      uVar4 = *(ulong *)(*(long *)(lVar11 + 0x38) + lVar8 * 8);
      uVar9 = uVar4 & 0x1fffffffffffffff;
      _swift_retain(uVar9);
      _swift_bridgeObjectRelease(lVar11);
      if (uVar4 >> 0x3d == 3) {
        uVar6 = *(undefined8 *)(uVar9 + 0x10);
        uVar12 = *(undefined8 *)(uVar9 + 0x18);
        _swift_bridgeObjectRetain(uVar12);
        _swift_release(uVar9);
        goto LAB_1002590a4;
      }
      _swift_release(uVar9);
    }
  }
  uVar6 = 0;
  uVar12 = 0;
LAB_1002590a4:
  FUN_10025838c(uVar10,lVar7,uVar6,uVar12);
  *(undefined8 *)(unaff_x22 + 0x50) = uVar10;
  _swift_bridgeObjectRelease(lVar7);
  _swift_bridgeObjectRelease(uVar12);
  plVar5 = (long *)(ulong)DAT_100770d34;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x58) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_10025916c;
  FUN_10025fb74(*(undefined8 *)(unaff_x22 + 0x10),lVar11,*(undefined8 *)(unaff_x22 + 0x30),
                *(undefined8 *)(unaff_x22 + 0x38));
  return;
}


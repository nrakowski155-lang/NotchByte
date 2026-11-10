// rea decompile_all
// name: FUN_100260620
// address: 0x100260620
// body: available
// range: 0x100260620-0x10026091f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100260620(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *unaff_x20;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  bool bVar16;
  long lVar17;
  ulong uVar18;
  undefined1 uVar19;
  ulong local_68;
  
  lVar8 = unaff_x20[2];
  uVar13 = unaff_x20[3];
  uVar15 = (uVar13 >> 1) - lVar8;
  if (SBORROW8(uVar13 >> 1,lVar8)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10026091c);
    (*pcVar4)();
  }
  uVar2 = *(ulong *)(param_1 + 0x20);
  uVar9 = *(ulong *)(param_1 + 0x18) >> 1;
  if (uVar2 != uVar9) {
    lVar14 = *(long *)(param_1 + 0x10);
    if ((long)uVar2 < lVar14 || (long)uVar9 <= (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100260920);
      (*pcVar4)();
    }
    lVar10 = *(long *)(param_1 + 8);
    uVar18 = uVar2 + 1;
    uVar19 = *(undefined1 *)(lVar10 + uVar2);
    do {
      uVar2 = uVar15 + 1;
      if (SCARRY8(uVar15,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100260904);
        (*pcVar4)();
      }
      uVar6 = uVar15;
      uVar11 = uVar2;
      FUN_100260134(uVar15,uVar2,*unaff_x20,unaff_x20[1],lVar8,uVar13);
      uVar13 = uVar6;
      local_68 = uVar6;
      FUN_1002602e0();
      FUN_10025fe68(&local_68,uVar15,0,uVar13,uVar11);
      _swift_release(uVar11);
      _swift_release(uVar6);
      lVar8 = unaff_x20[2];
      uVar13 = unaff_x20[3];
      uVar11 = uVar13 >> 1;
      uVar6 = uVar11 - lVar8;
      if (SBORROW8(uVar11,lVar8)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100260908);
        (*pcVar4)();
      }
      puVar1 = (undefined *)*unaff_x20;
      lVar3 = unaff_x20[1];
      uVar12 = uVar6;
      if ((uVar13 & 1) == 0) {
        if ((long)uVar6 <= (long)uVar15) goto LAB_100260884;
LAB_1002607d0:
        *(undefined1 *)(lVar3 + lVar8 + uVar15) = uVar19;
        if (uVar18 == uVar9) {
          uVar19 = 0;
          bVar16 = true;
          uVar15 = uVar2;
          uVar18 = uVar9;
        }
        else {
          lVar17 = 0;
          do {
            if (((long)uVar18 < lVar14) || ((long)uVar9 <= (long)(uVar18 + lVar17))) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100260900);
              (*pcVar4)();
            }
            uVar19 = *(undefined1 *)(lVar10 + uVar18 + lVar17);
            bVar5 = ~uVar15 + uVar12 == lVar17;
            bVar16 = !bVar5;
            if (bVar5) {
              uVar18 = uVar18 + lVar17 + 1;
              uVar15 = uVar12;
              goto LAB_100260888;
            }
            *(undefined1 *)(lVar3 + uVar15 + lVar8 + 1 + lVar17) = uVar19;
            lVar17 = lVar17 + 1;
          } while ((uVar18 - uVar9) + lVar17 != 0);
          uVar19 = 0;
          uVar15 = uVar2 + lVar17;
          uVar18 = uVar9;
        }
      }
      else {
        Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar7 = puVar1;
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar7 == (undefined *)0x0) {
          _swift_unknownObjectRelease(puVar1);
          puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        lVar17 = *(long *)(puVar7 + 0x10);
        if ((undefined *)(lVar3 + lVar8 + uVar6) == puVar7 + lVar17 + 0x20) {
          uVar12 = *(ulong *)(puVar7 + 0x18);
          _swift_release();
          lVar17 = (uVar12 >> 1) - lVar17;
          uVar12 = uVar6 + lVar17;
          if (SCARRY8(uVar6,lVar17)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100260918);
            (*pcVar4)();
          }
        }
        else {
          _swift_release();
        }
        if ((long)uVar15 < (long)uVar12) goto LAB_1002607d0;
LAB_100260884:
        bVar16 = false;
      }
LAB_100260888:
      lVar3 = uVar15 - uVar6;
      if (SBORROW8(uVar15,uVar6)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10026090c);
        (*pcVar4)();
      }
      if (lVar3 != 0) {
        Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar7 = puVar1;
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar7 == (undefined *)0x0) {
          _swift_unknownObjectRelease(puVar1);
          puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        if (SCARRY8(*(long *)(puVar7 + 0x10),lVar3)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100260910);
          (*pcVar4)();
        }
        *(long *)(puVar7 + 0x10) = *(long *)(puVar7 + 0x10) + lVar3;
        _swift_release();
        if (SCARRY8(uVar11,lVar3)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100260914);
          (*pcVar4)();
        }
        if ((long)(uVar11 + lVar3) < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1002608fc);
          (*pcVar4)();
        }
        uVar13 = uVar13 & 1 | (uVar11 + lVar3) * 2;
        unaff_x20[3] = uVar13;
      }
    } while (!bVar16);
  }
  return;
}


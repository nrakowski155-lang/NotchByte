// rea decompile_all
// name: FUN_1003c87a4
// address: 0x1003c87a4
// body: available
// range: 0x1003c87a4-0x1003c8d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003c8844) */
/* WARNING: Removing unreachable block (ram,0x0001003c8850) */
/* WARNING: Removing unreachable block (ram,0x0001003c8918) */
/* WARNING: Removing unreachable block (ram,0x0001003c8870) */

String FUN_1003c87a4(void)

{
  long *plVar1;
  void *pvVar2;
  undefined1 uVar3;
  code *pcVar4;
  long *plVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  void *pvVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  void *pvVar14;
  void *pvVar15;
  long *unaff_x20;
  long lVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  void *pvVar20;
  void *pvVar21;
  String SVar22;
  tuple2_conflict1 tVar23;
  long alStack_c8 [13];
  
  plVar5 = (long *)*unaff_x20;
  lVar9 = unaff_x20[1];
  lVar18 = unaff_x20[2];
  lVar16 = unaff_x20[3];
  if (*(byte *)(unaff_x20 + 4) < 2) {
    FUN_10033b8cc(plVar5,lVar9,lVar18,lVar16);
  }
  else {
    FUN_10000fdac();
    FUN_100265dec(alStack_c8,plVar5,lVar9,lVar18,lVar16);
    FUN_10043afd0();
    lVar9 = *plVar5;
    uVar12 = (ulong)*(byte *)(plVar5 + 1);
    plVar5 = alStack_c8;
    FUN_1003cada4(plVar5,lVar9,uVar12);
    _swift_unknownObjectRetain();
    FUN_100266cbc(alStack_c8);
    thunk_FUN_1004437f0(plVar5,lVar9,uVar12,lVar16);
    FUN_10000fdac();
  }
  FUN_1003cabac(plVar5,lVar9);
  _swift_bridgeObjectRelease(lVar9);
  puVar8 = &DAT_100773f18;
  FUN_1001be828();
  _swift_initStaticObject();
  pvVar21 = (void *)plVar5[2];
  if (pvVar21 == (void *)0x0) {
    pvVar10 = (void *)0x0;
  }
  else {
    pvVar20 = (void *)0x0;
    do {
      if ((*(char *)((long)(plVar5 + 4) + (long)pvVar20) != '#') &&
         (*(char *)((long)(plVar5 + 4) + (long)pvVar20) != ' ')) {
        pvVar10 = pvVar20;
        if (pvVar21 < pvVar20) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c89f8);
          (*pcVar4)();
        }
        break;
      }
      pvVar20 = (void *)((long)pvVar20 + 1);
      pvVar10 = pvVar21;
    } while (pvVar21 != pvVar20);
  }
  plVar1 = plVar5 + 4;
  pvVar20 = pvVar21;
  if (pvVar10 <= pvVar21) {
    pvVar20 = pvVar10;
  }
  pvVar2 = (void *)0x0;
  if (pvVar10 != (void *)0x0) {
    pvVar2 = pvVar20;
  }
  pvVar11 = pvVar21;
  if (pvVar21 != pvVar2) {
    if (pvVar21 <= pvVar2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d50);
      (*pcVar4)();
    }
    if (*(char *)((long)plVar1 + (long)((long)pvVar21 - 1U)) == ' ') {
      pvVar11 = pvVar2;
      if ((void *)((long)pvVar21 - 1U) == pvVar2) goto LAB_1003c8a9c;
      pvVar15 = pvVar21;
      do {
        pvVar14 = (void *)((long)pvVar15 - 1);
        if ((long)pvVar14 <= (long)pvVar2) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d44);
          (*pcVar4)();
        }
        pvVar11 = pvVar14;
      } while ((*(char *)((long)plVar5 + 0x1e + (long)pvVar15) == ' ') &&
              (pvVar11 = pvVar20, pvVar15 = pvVar14, (void *)((long)pvVar20 + 1U) != pvVar14));
      if ((long)pvVar21 < (long)pvVar11) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d54);
        (*pcVar4)();
      }
    }
    if ((long)pvVar11 < (long)pvVar2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d58);
      (*pcVar4)();
    }
  }
LAB_1003c8a9c:
  if ((long)pvVar11 < (long)pvVar10) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d48);
    (*pcVar4)();
  }
  if ((long)pvVar21 < (long)pvVar11) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d4c);
    (*pcVar4)();
  }
  _swift_retain_n(plVar5,2);
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (pvVar10 != (void *)0x0) {
    lVar18 = *(long *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
    pvVar20 = pvVar10;
    plVar17 = plVar1;
    do {
      if (SCARRY8(lVar18,2)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d3c);
        (*pcVar4)();
      }
      lVar9 = *plVar17;
      puVar7 = puVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((int)puVar7 == 0) {
LAB_1003c8b04:
        FUN_100334ed0();
        uVar12 = *(ulong *)(puVar7 + 0x18);
        uVar13 = uVar12 >> 1;
        puVar6 = puVar7;
      }
      else {
        uVar12 = *(ulong *)(puVar6 + 0x18);
        uVar13 = uVar12 >> 1;
        if ((long)uVar13 < lVar18 + 2) goto LAB_1003c8b04;
      }
      uVar19 = *(ulong *)(puVar6 + 0x10);
      puVar7 = puVar6;
      if (uVar13 <= uVar19) {
        puVar7 = (undefined *)(ulong)(1 < uVar12);
        FUN_100334ed0(puVar7,uVar19 + 1,1,puVar6);
        uVar12 = *(ulong *)(puVar7 + 0x18);
        uVar13 = uVar12 >> 1;
      }
      *(ulong *)(puVar7 + 0x10) = uVar19 + 1;
      puVar7[uVar19 + 0x20] = 0x5c;
      lVar18 = uVar19 + 2;
      puVar6 = puVar7;
      if ((long)uVar13 < lVar18) {
        puVar6 = (undefined *)(ulong)(1 < uVar12);
        FUN_100334ed0(puVar6,lVar18,1,puVar7);
      }
      *(long *)(puVar6 + 0x10) = lVar18;
      puVar6[uVar19 + 0x21] = (char)lVar9;
      pvVar20 = (void *)((long)pvVar20 - 1);
      plVar17 = (long *)((long)plVar17 + 1);
    } while (pvVar20 != (void *)0x0);
  }
  FUN_1003cb578(plVar5,plVar1,pvVar10,(long)pvVar11 << 1 | 1,puVar8);
  FUN_10040e804();
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar18 = (long)pvVar21 - (long)pvVar11;
  if (lVar18 != 0) {
    if ((long)pvVar21 < (long)pvVar11) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d5c);
      (*pcVar4)();
    }
    _swift_unknownObjectRetain(plVar5);
    lVar16 = *(long *)(puVar8 + 0x10);
    lVar9 = (long)pvVar11 + 0x20;
    do {
      if (SCARRY8(lVar16,2)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003c8d40);
        (*pcVar4)();
      }
      uVar3 = *(undefined1 *)((long)plVar5 + lVar9);
      puVar7 = puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((int)puVar7 == 0) {
LAB_1003c8c24:
        pvVar10 = (void *)0x1;
        FUN_100334ed0();
        uVar12 = *(ulong *)(puVar7 + 0x18);
        uVar13 = uVar12 >> 1;
        puVar8 = puVar7;
      }
      else {
        uVar12 = *(ulong *)(puVar8 + 0x18);
        uVar13 = uVar12 >> 1;
        if ((long)uVar13 < lVar16 + 2) goto LAB_1003c8c24;
      }
      uVar19 = *(ulong *)(puVar8 + 0x10);
      puVar7 = puVar8;
      if (uVar13 <= uVar19) {
        puVar7 = (undefined *)(ulong)(1 < uVar12);
        pvVar10 = (void *)0x1;
        FUN_100334ed0(puVar7,uVar19 + 1,1,puVar8);
        uVar12 = *(ulong *)(puVar7 + 0x18);
        uVar13 = uVar12 >> 1;
      }
      *(ulong *)(puVar7 + 0x10) = uVar19 + 1;
      puVar7[uVar19 + 0x20] = 0x5c;
      lVar16 = uVar19 + 2;
      puVar8 = puVar7;
      if ((long)uVar13 < lVar16) {
        puVar8 = (undefined *)(ulong)(1 < uVar12);
        pvVar10 = (void *)0x1;
        FUN_100334ed0(puVar8,lVar16,1,puVar7);
      }
      *(long *)(puVar8 + 0x10) = lVar16;
      puVar8[uVar19 + 0x21] = uVar3;
      lVar9 = lVar9 + 1;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    _swift_unknownObjectRelease(plVar5);
  }
  FUN_10040e804(puVar8);
  SVar22.str = *(char **)(puVar6 + 0x10);
  SVar22.bridgeObject = pvVar10;
  tVar23 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)(puVar6 + 0x20),SVar22);
  _swift_release_n(plVar5,3,tVar23._16_8_);
  _swift_bridgeObjectRelease(puVar6);
  return tVar23.result;
}


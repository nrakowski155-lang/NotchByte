// rea decompile_all
// name: FUN_1004c6b64
// address: 0x1004c6b64
// body: available
// range: 0x1004c6b64-0x1004c6f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c6b64(long param_1,undefined8 param_2,long param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Component CVar3;
  bool bVar4;
  undefined7 extraout_var;
  undefined *puVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar14;
  long lVar15;
  code *pcVar16;
  ulong uVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  long local_c0;
  long lVar5;
  
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,CVar3.value);
  lVar7 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar20 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10077a850;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar11 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar11 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar18 - extraout_x12_00;
  puVar12 = (ulong *)(param_1 + 0x40);
  uVar13 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar17 = 0xffffffffffffffff;
  if ((long)uVar13 < 0x40) {
    uVar17 = ~(-1L << (uVar13 & 0x3f));
  }
  uVar17 = uVar17 & *puVar12;
  uVar13 = uVar13 + 0x3f >> 6;
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
  ;
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
  ;
  _swift_bridgeObjectRetain(param_1);
  lVar9 = 0;
  local_c0 = param_1 + 0x88;
  do {
    lVar15 = lVar9;
    if (uVar17 == 0) {
      lVar15 = lVar9 + 1;
      if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(1,0x1004c6f68);
        (*pcVar16)();
      }
      if ((long)uVar13 <= lVar15) {
LAB_1004c6f38:
        _swift_release(param_1);
        return;
      }
      uVar17 = puVar12[lVar15];
      if (uVar17 == 0) {
        lVar15 = lVar9 + 2;
        if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
        uVar17 = puVar12[lVar15];
        if (uVar17 == 0) {
          lVar15 = lVar9 + 3;
          if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
          uVar17 = puVar12[lVar15];
          if (uVar17 == 0) {
            lVar15 = lVar9 + 4;
            if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
            uVar17 = puVar12[lVar15];
            if (uVar17 == 0) {
              lVar15 = lVar9 + 5;
              if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
              uVar17 = puVar12[lVar15];
              if (uVar17 == 0) {
                lVar15 = lVar9 + 6;
                if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
                uVar17 = puVar12[lVar15];
                if (uVar17 == 0) {
                  lVar15 = lVar9 + 7;
                  if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
                  uVar17 = puVar12[lVar15];
                  if (uVar17 == 0) {
                    lVar15 = lVar9 + 8;
                    if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
                    uVar17 = puVar12[lVar15];
                    if (uVar17 == 0) {
                      puVar10 = (ulong *)(local_c0 + lVar9 * 8);
                      do {
                        lVar15 = lVar15 + 1;
                        if ((long)uVar13 <= lVar15) goto LAB_1004c6f38;
                        uVar17 = *puVar10;
                        puVar10 = puVar10 + 1;
                      } while (uVar17 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar9 = lVar15;
    uVar14 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
    uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | lVar9 << 6;
    (**(code **)(lVar7 + 0x10))
              (lVar8,*(long *)(param_1 + 0x30) + *(long *)(lVar7 + 0x48) * uVar14,lVar5);
    *(undefined8 *)(lVar8 + *(int *)(puVar6 + 0x30)) =
         *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar14 * 8);
    FUN_1004c7398(lVar8,lVar18);
    pcVar16 = *(code **)(lVar7 + 0x68);
    lVar15 = lVar20;
    (*pcVar16)(lVar20,uVar1,lVar5);
    FUN_1004c741c();
    bVar4 = Swift::Equatable::___infix(lVar18,lVar20,lVar5,lVar15);
    pcVar19 = *(code **)(lVar7 + 8);
    (*pcVar19)(lVar20,lVar5);
    if (!bVar4) {
      (*pcVar16)(lVar20,uVar2,lVar5);
      bVar4 = Swift::Equatable::___infix(lVar18,lVar20,lVar5,lVar15);
      (*pcVar19)(lVar20,lVar5);
      if (!bVar4) {
        if ((param_4 & 1) == 0) {
          lVar15 = *(long *)(lVar18 + *(int *)(puVar6 + 0x30)) * param_3;
          if (SUB168(SEXT816(*(long *)(lVar18 + *(int *)(puVar6 + 0x30))) * SEXT816(param_3),8) !=
              lVar15 >> 0x3f) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x1004c6f38);
            (*pcVar16)();
          }
        }
        else {
          FUN_10023643c(lVar18,lVar11,&DAT_10077a850);
          lVar15 = *(long *)(lVar11 + *(int *)(puVar6 + 0x30));
          (*pcVar19)(lVar11,lVar5);
        }
        Foundation::DateComponents::_setValue((Component)(__int8)lVar15,(DateComponents)0x0);
      }
    }
    uVar17 = uVar17 - 1 & uVar17;
    FUN_10024dacc(lVar18,&DAT_10077a850);
  } while( true );
}


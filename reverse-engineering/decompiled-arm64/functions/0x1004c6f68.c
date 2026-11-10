// rea decompile_all
// name: FUN_1004c6f68
// address: 0x1004c6f68
// body: available
// range: 0x1004c6f68-0x1004c7393 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c6f68(long param_1,ulong *param_2)

{
  long lVar1;
  Component CVar2;
  undefined *puVar3;
  undefined7 extraout_var;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long extraout_x8;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long alStack_d0 [2];
  long lVar4;
  
  puVar3 = &DAT_10077a850;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  uVar21 = (long)alStack_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = uVar21 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar13 - extraout_x12_00;
  puVar14 = (ulong *)(param_1 + 0x40);
  uVar15 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar19 = 0xffffffffffffffff;
  if ((long)uVar15 < 0x40) {
    uVar19 = ~(-1L << (uVar15 & 0x3f));
  }
  uVar19 = uVar19 & *puVar14;
  uVar15 = uVar15 + 0x3f >> 6;
  _swift_bridgeObjectRetain(param_1);
  lVar9 = 0;
  alStack_d0[1] = param_1 + 0x88;
  do {
    lVar20 = lVar9;
    if (uVar19 == 0) {
      lVar20 = lVar9 + 1;
      if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c7388);
        (*pcVar12)();
      }
      if ((long)uVar15 <= lVar20) {
LAB_1004c734c:
        _swift_release(param_1);
        return;
      }
      uVar19 = puVar14[lVar20];
      if (uVar19 == 0) {
        lVar20 = lVar9 + 2;
        if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
        uVar19 = puVar14[lVar20];
        if (uVar19 == 0) {
          lVar20 = lVar9 + 3;
          if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
          uVar19 = puVar14[lVar20];
          if (uVar19 == 0) {
            lVar20 = lVar9 + 4;
            if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
            uVar19 = puVar14[lVar20];
            if (uVar19 == 0) {
              lVar20 = lVar9 + 5;
              if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
              uVar19 = puVar14[lVar20];
              if (uVar19 == 0) {
                lVar20 = lVar9 + 6;
                if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
                uVar19 = puVar14[lVar20];
                if (uVar19 == 0) {
                  lVar20 = lVar9 + 7;
                  if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
                  uVar19 = puVar14[lVar20];
                  if (uVar19 == 0) {
                    lVar20 = lVar9 + 8;
                    if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
                    uVar19 = puVar14[lVar20];
                    if (uVar19 == 0) {
                      puVar10 = (ulong *)(alStack_d0[1] + lVar9 * 8);
                      do {
                        lVar20 = lVar20 + 1;
                        if ((long)uVar15 <= lVar20) goto LAB_1004c734c;
                        uVar19 = *puVar10;
                        puVar10 = puVar10 + 1;
                      } while (uVar19 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar9 = lVar20;
    uVar17 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
    uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
    uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
    uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
    uVar17 = LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) | lVar9 << 6;
    lVar20 = *(long *)(param_1 + 0x30);
    CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var,CVar2.value);
    lVar22 = *(long *)(lVar4 + -8);
    lVar11 = *(long *)(lVar22 + 0x48);
    pcVar12 = *(code **)(lVar22 + 0x10);
    (*pcVar12)(lVar8,lVar20 + lVar11 * uVar17,lVar4);
    *(undefined8 *)(lVar8 + *(int *)(puVar3 + 0x30)) =
         *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar17 * 8);
    FUN_1004c7398(lVar8,lVar13);
    uVar17 = uVar21;
    FUN_10023643c(lVar13,uVar21,&DAT_10077a850);
    lVar20 = -*(long *)(lVar13 + *(int *)(puVar3 + 0x30));
    if (SBORROW8(0,*(long *)(lVar13 + *(int *)(puVar3 + 0x30)))) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c737c);
      (*pcVar12)();
    }
    uVar5 = *param_2;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar7 = (uint)uVar5;
    uVar18 = *param_2;
    uVar6 = uVar21;
    FUN_1004ad220();
    uVar16 = (ulong)~(uint)uVar17 & 1;
    if (SCARRY8(*(long *)(uVar18 + 0x10),uVar16)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c7380);
      (*pcVar12)();
    }
    if (*(long *)(uVar18 + 0x18) < (long)(*(long *)(uVar18 + 0x10) + uVar16)) {
      FUN_1004ad628();
      uVar6 = uVar21;
      FUN_1004ad220();
      if (((uint)uVar17 & 1) != (uVar7 & 1)) {
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c7394);
        (*pcVar12)();
      }
joined_r0x0001004c7344:
      if ((uVar17 & 1) != 0) goto LAB_1004c706c;
LAB_1004c72e4:
      lVar1 = uVar18 + (uVar6 >> 6) * 8;
      *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar6 & 0x3f);
      (*pcVar12)(*(long *)(uVar18 + 0x30) + uVar6 * lVar11,uVar21,lVar4);
      *(long *)(*(long *)(uVar18 + 0x38) + uVar6 * 8) = lVar20;
      if (SCARRY8(*(long *)(uVar18 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c7384);
        (*pcVar12)();
      }
      *(long *)(uVar18 + 0x10) = *(long *)(uVar18 + 0x10) + 1;
    }
    else {
      if ((uVar5 & 1) == 0) {
        FUN_1004ad3cc();
        goto joined_r0x0001004c7344;
      }
      if ((uVar17 & 1) == 0) goto LAB_1004c72e4;
LAB_1004c706c:
      *(long *)(*(long *)(uVar18 + 0x38) + uVar6 * 8) = lVar20;
    }
    uVar19 = uVar19 - 1 & uVar19;
    *param_2 = uVar18;
    (**(code **)(lVar22 + 8))(uVar21,lVar4);
    FUN_10024dacc(lVar13,&DAT_10077a850);
  } while( true );
}


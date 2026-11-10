// rea decompile_all
// name: FUN_100380fa0
// address: 0x100380fa0
// body: available
// range: 0x100380fa0-0x100381467 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100380fa0(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  byte bVar5;
  undefined *puVar6;
  code *pcVar7;
  long lVar8;
  undefined8 **ppuVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long unaff_x21;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 *local_c8;
  char local_c0;
  long local_b8;
  long lStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  long local_98;
  byte local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10037a1b0(0,0,0);
  lVar8 = *param_1;
  lVar2 = param_1[1];
  uVar16 = param_1[2];
  uVar3 = param_1[3];
  uVar17 = uVar3 >> 1;
  _swift_unknownObjectRetain();
  if (uVar16 != uVar17) {
    do {
      if ((long)uVar17 <= (long)uVar16) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100381434);
        (*pcVar7)();
      }
      puVar10 = (undefined8 *)(lVar2 + uVar16 * 0x60);
      puVar12 = (undefined8 *)*puVar10;
      cVar4 = *(char *)(puVar10 + 1);
      bVar5 = *(byte *)(puVar10 + 3);
      uVar22 = puVar10[5];
      uVar21 = puVar10[4];
      uVar24 = puVar10[7];
      uVar23 = puVar10[6];
      uVar1 = uVar16 + 1;
      if (bVar5 == 1) {
        lVar19 = puVar10[2];
        uVar11 = uVar17;
        if (uVar1 != uVar17) {
          plVar13 = (long *)(lVar2 + 0x70 + uVar16 * 0x60);
          uVar14 = uVar1;
          do {
            if ((long)uVar17 <= (long)uVar14) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x100381430);
              (*pcVar7)();
            }
            uVar11 = uVar14;
            if (*plVar13 <= lVar19) break;
            uVar14 = uVar14 + 1;
            plVar13 = plVar13 + 0xc;
            uVar11 = uVar17;
          } while (uVar17 != uVar14);
          if ((long)uVar11 <= (long)uVar16) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x10038143c);
            (*pcVar7)();
          }
          if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100381440);
            (*pcVar7)();
          }
        }
        uVar14 = uVar11 - uVar1;
        if (SBORROW8(uVar11,uVar1)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100381444);
          (*pcVar7)();
        }
        if ((long)uVar14 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100381448);
          (*pcVar7)();
        }
        if (SBORROW8(uVar17,uVar1)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10038144c);
          (*pcVar7)();
        }
        if ((uVar14 == 0) || (uVar15 = uVar17, uVar14 <= uVar17 - uVar1)) {
          uVar15 = uVar1 + uVar14;
          if (SCARRY8(uVar1,uVar14)) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100381458);
            (*pcVar7)();
          }
          if ((long)uVar17 < (long)uVar15) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100381454);
            (*pcVar7)();
          }
        }
        if ((long)uVar15 <= (long)uVar16) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100381450);
          (*pcVar7)();
        }
        if (uVar1 != uVar11) {
          if ((long)uVar11 <= (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x10038145c);
            (*pcVar7)();
          }
          plVar13 = (long *)(lVar2 + 0x70 + uVar16 * 0x60);
          do {
            if (*plVar13 <= lVar19) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x10038142c);
              (*pcVar7)();
            }
            uVar14 = uVar14 - 1;
            plVar13 = plVar13 + 0xc;
          } while (uVar14 != 0);
          if (*(long *)(lVar2 + uVar1 * 0x60 + 0x10) != lVar19 + 1) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100381460);
            (*pcVar7)();
          }
        }
        uVar14 = uVar3 & 1 | uVar11 << 1;
        lVar20 = lVar8;
        _swift_unknownObjectRetain();
        uVar16 = uVar15;
        lVar18 = lVar2;
        uVar11 = uVar1;
      }
      else {
        lVar20 = puVar10[8];
        if (lVar20 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100381468);
          (*pcVar7)();
        }
        lVar18 = puVar10[9];
        uVar11 = puVar10[10];
        uVar14 = puVar10[0xb];
        _swift_unknownObjectRetain(lVar20);
        lVar19 = 0;
        uVar16 = uVar1;
      }
      local_90 = bVar5 ^ 1;
      local_c8 = puVar12;
      local_c0 = cVar4;
      local_b8 = lVar20;
      lStack_b0 = lVar18;
      local_a8 = uVar11;
      uStack_a0 = uVar14;
      local_98 = lVar19;
      local_88 = uVar21;
      uStack_80 = uVar22;
      local_78 = uVar23;
      uStack_70 = uVar24;
      _swift_unknownObjectRetain(uVar21);
      ppuVar9 = &local_c8;
      FUN_100266380();
      FUN_10043aef8();
      if ((puVar12 != *ppuVar9) || (cVar4 != *(char *)(ppuVar9 + 1))) {
        thunk_FUN_100457fcc(puVar12,cVar4,0xd000000000000020,0x80000001005aa550,0x29);
        puVar10 = puVar12;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
        *puVar10 = puVar12;
        _swift_willThrow();
        FUN_100266cbc(&local_c8);
LAB_1003812f4:
        FUN_100266cbc(&local_c8);
        FUN_100266d4c(param_1);
        _swift_release(puVar6);
        return puVar6;
      }
      if ((bVar5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100381464);
        (*pcVar7)();
      }
      if (SBORROW8(uVar14 >> 1,uVar11)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100381438);
        (*pcVar7)();
      }
      if ((long)((uVar14 >> 1) - uVar11) < 1) {
        puVar10 = (undefined8 *)0xd000000000000016;
        FUN_100457cbc(0xd000000000000016,0x80000001005aa580,0xd000000000000020,0x80000001005aa550,
                      0x3a);
        puVar12 = puVar10;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar12,0,0);
        *puVar12 = puVar10;
        _swift_willThrow();
        _swift_unknownObjectRetain(lVar20,lVar18,uVar11,uVar14,lVar19,1);
LAB_1003812d0:
        FUN_100266cbc(&local_c8);
        _swift_unknownObjectRelease(lVar20,lVar18,uVar11,uVar14,lVar19,1);
        goto LAB_1003812f4;
      }
      _swift_unknownObjectRetain(lVar20,lVar18,uVar11,uVar14,lVar19,1);
      _swift_unknownObjectRetain(lVar20);
      do {
        FUN_1004469dc();
        if (unaff_x21 != 0) {
          _swift_unknownObjectRelease(lVar20);
          goto LAB_1003812d0;
        }
        if (SBORROW8(uVar14 >> 1,uVar11)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100381428);
          (*pcVar7)();
        }
      } while (0 < (long)((uVar14 >> 1) - uVar11));
      _swift_unknownObjectRelease(lVar20);
      FUN_100266cbc(&local_c8);
      FUN_100266cbc(&local_c8);
      uVar1 = *(ulong *)(puVar6 + 0x10);
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
        FUN_10037a1b0(1 < *(ulong *)(puVar6 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar6 + 0x10) = uVar1 + 1;
      *(long *)(puVar6 + uVar1 * 0x20 + 0x20) = lVar20;
      *(long *)(puVar6 + uVar1 * 0x20 + 0x28) = lVar18;
      *(ulong *)(puVar6 + uVar1 * 0x20 + 0x30) = uVar11;
      *(ulong *)(puVar6 + uVar1 * 0x20 + 0x38) = uVar14;
    } while (uVar16 != uVar17);
  }
  FUN_100266d4c(param_1);
  return puVar6;
}


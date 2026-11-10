// rea decompile_all
// name: FUN_1003b37b8
// address: 0x1003b37b8
// body: available
// range: 0x1003b37b8-0x1003b3ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b3954 to 0x1003b3e10 FUN_1003b3e10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b3a30) */

void FUN_1003b37b8(void)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  Slice SVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  code *pcVar16;
  long unaff_x22;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar14 = *(ulong *)(*(long *)(unaff_x22 + 0x98) + 0x10);
  *(ulong *)(unaff_x22 + 0xb8) = uVar14;
  uVar12 = uVar14;
  if (uVar14 < 2) {
    uVar12 = 1;
  }
  uVar12 = uVar12 - 1;
  uVar7 = 0;
  thunk_FUN_1003ecb2c(0,uVar12,uVar14);
  uVar2 = uVar14;
  if ((uVar12 & 1) == 0) {
    uVar2 = uVar7;
  }
  if ((long)uVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3ab0);
    (*pcVar16)();
  }
  if (uVar14 < uVar2) {
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3ab4);
    (*pcVar16)();
  }
  *(undefined8 *)(unaff_x22 + 0x58) = 0;
  *(ulong *)(unaff_x22 + 0x60) = uVar2;
  *(undefined8 *)(unaff_x22 + 0x68) = *(undefined8 *)(unaff_x22 + 0x98);
  SVar8.unknown = &DAT_100775180;
  FUN_1001be828();
  Swift::Slice::_get_indices(SVar8);
  uVar12 = *(ulong *)(unaff_x22 + 0x88);
  uVar2 = *(ulong *)(unaff_x22 + 0x90);
  *(ulong *)(unaff_x22 + 0xc0) = uVar12;
  *(ulong *)(unaff_x22 + 200) = uVar2;
  if (uVar12 != uVar2) {
    if ((long)uVar2 < (long)uVar12) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3ab8);
      (*pcVar16)();
    }
    lVar9 = *(long *)(unaff_x22 + 0x98);
    lVar11 = 0;
    FUN_100344010();
    lVar11 = *(long *)(lVar11 + -8);
    *(long *)(unaff_x22 + 0xd0) = lVar11;
    uVar3 = *(uint *)(lVar11 + 0x50);
    *(uint *)(unaff_x22 + 0xf8) = uVar3;
    uVar7 = uVar14;
    if (uVar14 <= uVar12) {
      uVar7 = uVar12;
    }
    *(ulong *)(unaff_x22 + 0xd8) = uVar7;
    *(ulong *)(unaff_x22 + 0xe0) = uVar12;
    if ((long)uVar2 <= (long)uVar12) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3abc);
      (*pcVar16)();
    }
    if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3ac0);
      (*pcVar16)();
    }
    if (uVar14 <= uVar12) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3ac4);
      (*pcVar16)();
    }
    if (*(ulong *)(unaff_x22 + 0xb8) <= uVar12 + 1) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x1003b3ac8);
      (*pcVar16)();
    }
    uVar14 = (ulong)uVar3 & 0xff;
    lVar9 = lVar9 + (uVar14 + 0x20 & (uVar14 ^ 0xffffffffffffffff));
    lVar11 = *(long *)(lVar11 + 0x48);
    plVar10 = (long *)(ulong)DAT_10077518c;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xe8) = plVar10;
    *plVar10 = unaff_x22;
    plVar10[1] = (long)FUN_1003b3ae8;
    FUN_1003b3e10(lVar9 + lVar11 * uVar12,lVar9 + lVar11 * (uVar12 + 1),
                  *(undefined8 *)(unaff_x22 + 0xa0));
    return;
  }
  uVar15 = *(undefined8 *)(unaff_x22 + 0xb0);
  FUN_1003b1118(uVar15,*(undefined8 *)(unaff_x22 + 0x98));
  lVar9 = 0;
  FUN_100344010();
  (**(code **)(*(long *)(lVar9 + -8) + 0x30))(uVar15,1,lVar9);
  lVar9 = *(long *)(unaff_x22 + 0xb0);
  if ((int)uVar15 == 1) {
    FUN_10024dacc(lVar9,&DAT_100774538);
    pcVar16 = (code *)0x0;
    goto LAB_1003b3a40;
  }
  lVar11 = 0;
  FUN_1004220ac();
  lVar11 = *(long *)(lVar9 + *(int *)(lVar11 + 0x34));
  _swift_bridgeObjectRetain(lVar11);
  FUN_100014e90(lVar9,FUN_100344010);
  if (DAT_100772ca0 == -1) {
    lVar9 = *(long *)(lVar11 + 0x10);
    uVar15 = DAT_100783610;
    uVar4 = DAT_100783618;
    uVar5 = DAT_100783620;
    uVar6 = DAT_100783628;
  }
  else {
    _swift_once(&DAT_100772ca0,FUN_1003872c8);
    lVar9 = *(long *)(lVar11 + 0x10);
    uVar15 = DAT_100783610;
    uVar4 = DAT_100783618;
    uVar5 = DAT_100783620;
    uVar6 = DAT_100783628;
  }
  DAT_100783610 = uVar15;
  DAT_100783618 = uVar4;
  DAT_100783620 = uVar5;
  DAT_100783628 = uVar6;
  if (lVar9 != 0) {
    lVar17 = 0x20;
    do {
      puVar1 = (undefined8 *)(lVar11 + lVar17);
      uVar18 = *puVar1;
      *(undefined8 *)(unaff_x22 + 0x18) = puVar1[1];
      *(undefined8 *)(unaff_x22 + 0x10) = uVar18;
      uVar19 = puVar1[3];
      uVar18 = puVar1[2];
      uVar21 = puVar1[5];
      uVar20 = puVar1[4];
      uVar23 = puVar1[7];
      uVar22 = puVar1[6];
      *(undefined8 *)(unaff_x22 + 0x50) = puVar1[8];
      *(undefined8 *)(unaff_x22 + 0x38) = uVar21;
      *(undefined8 *)(unaff_x22 + 0x30) = uVar20;
      *(undefined8 *)(unaff_x22 + 0x48) = uVar23;
      *(undefined8 *)(unaff_x22 + 0x40) = uVar22;
      *(undefined8 *)(unaff_x22 + 0x28) = uVar19;
      *(undefined8 *)(unaff_x22 + 0x20) = uVar18;
      uVar12 = *(ulong *)(unaff_x22 + 0x10);
      FUN_10034dfa0(uVar12,*(undefined8 *)(unaff_x22 + 0x18),*(undefined8 *)(unaff_x22 + 0x20),
                    *(undefined8 *)(unaff_x22 + 0x28),uVar15,uVar4,uVar5,uVar6);
      if ((uVar12 & 1) != 0) {
        FUN_1003414fc(unaff_x22 + 0x10);
        lVar9 = unaff_x22 + 0x10;
        FUN_10037b9b8();
        _swift_bridgeObjectRelease(lVar11);
        lVar17 = *(long *)(lVar9 + 0x10);
        lVar11 = lVar9;
        if (lVar17 != 0) {
          lVar13 = 0x20;
          goto LAB_1003b3a7c;
        }
        break;
      }
      lVar17 = lVar17 + 0x48;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  goto LAB_1003b3a00;
  while( true ) {
    lVar13 = lVar13 + 0x68;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
LAB_1003b3a7c:
    if (*(long *)(lVar9 + lVar13) == 0) {
      _swift_bridgeObjectRelease(lVar9);
      pcVar16 = FUN_1004179c4;
      goto LAB_1003b3a40;
    }
  }
LAB_1003b3a00:
  _swift_bridgeObjectRelease(lVar11);
  pcVar16 = (code *)0x0;
LAB_1003b3a40:
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xb0));
                    /* WARNING: Could not recover jumptable at 0x0001003b3a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar16,0);
  return;
}


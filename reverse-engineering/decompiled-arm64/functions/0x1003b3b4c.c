// rea decompile_all
// name: FUN_1003b3b4c
// address: 0x1003b3b4c
// body: available
// range: 0x1003b3b4c-0x1003b3e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b3c7c to 0x1003b3e10 FUN_1003b3e10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b3d88) */

void FUN_1003b3b4c(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  code *pcVar11;
  long unaff_x22;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  pcVar11 = *(code **)(unaff_x22 + 0xf0);
  if (pcVar11 != (code *)0x0) {
    uVar10 = *(undefined8 *)(unaff_x22 + 0x80);
    goto LAB_1003b3d34;
  }
  lVar8 = *(long *)(unaff_x22 + 0xe0);
  lVar5 = lVar8 + 1;
  if (lVar5 != *(long *)(unaff_x22 + 200)) {
    *(long *)(unaff_x22 + 0xe0) = lVar5;
    if (*(long *)(unaff_x22 + 200) <= lVar5) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1003b3de4);
      (*pcVar11)();
    }
    if (*(long *)(unaff_x22 + 0xc0) < 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1003b3de8);
      (*pcVar11)();
    }
    if (lVar5 == *(long *)(unaff_x22 + 0xd8)) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1003b3dec);
      (*pcVar11)();
    }
    uVar7 = lVar8 + 2;
    if (*(ulong *)(unaff_x22 + 0xb8) <= uVar7) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1003b3df0);
      (*pcVar11)();
    }
    lVar8 = *(long *)(unaff_x22 + 0x98) +
            ((ulong)*(byte *)(unaff_x22 + 0xf8) + 0x20 &
            ((ulong)*(byte *)(unaff_x22 + 0xf8) ^ 0xffffffffffffffff));
    lVar12 = *(long *)(*(long *)(unaff_x22 + 0xd0) + 0x48);
    plVar6 = (long *)(ulong)DAT_10077518c;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xe8) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_1003b3ae8;
    FUN_1003b3e10(lVar8 + lVar12 * lVar5,lVar8 + lVar12 * uVar7,*(undefined8 *)(unaff_x22 + 0xa0));
    return;
  }
  uVar10 = *(undefined8 *)(unaff_x22 + 0xb0);
  FUN_1003b1118(uVar10,*(undefined8 *)(unaff_x22 + 0x98));
  lVar5 = 0;
  FUN_100344010();
  (**(code **)(*(long *)(lVar5 + -8) + 0x30))(uVar10,1,lVar5);
  lVar5 = *(long *)(unaff_x22 + 0xb0);
  if ((int)uVar10 != 1) {
    lVar8 = 0;
    FUN_1004220ac();
    lVar8 = *(long *)(lVar5 + *(int *)(lVar8 + 0x34));
    _swift_bridgeObjectRetain(lVar8);
    FUN_100014e90(lVar5,FUN_100344010);
    if (DAT_100772ca0 == -1) {
      lVar5 = *(long *)(lVar8 + 0x10);
      uVar10 = DAT_100783610;
      uVar2 = DAT_100783618;
      uVar3 = DAT_100783620;
      uVar4 = DAT_100783628;
    }
    else {
      _swift_once(&DAT_100772ca0,FUN_1003872c8);
      lVar5 = *(long *)(lVar8 + 0x10);
      uVar10 = DAT_100783610;
      uVar2 = DAT_100783618;
      uVar3 = DAT_100783620;
      uVar4 = DAT_100783628;
    }
    DAT_100783610 = uVar10;
    DAT_100783618 = uVar2;
    DAT_100783620 = uVar3;
    DAT_100783628 = uVar4;
    if (lVar5 != 0) {
      lVar12 = 0x20;
      do {
        puVar1 = (undefined8 *)(lVar8 + lVar12);
        uVar13 = *puVar1;
        *(undefined8 *)(unaff_x22 + 0x18) = puVar1[1];
        *(undefined8 *)(unaff_x22 + 0x10) = uVar13;
        uVar14 = puVar1[3];
        uVar13 = puVar1[2];
        uVar16 = puVar1[5];
        uVar15 = puVar1[4];
        uVar18 = puVar1[7];
        uVar17 = puVar1[6];
        *(undefined8 *)(unaff_x22 + 0x50) = puVar1[8];
        *(undefined8 *)(unaff_x22 + 0x38) = uVar16;
        *(undefined8 *)(unaff_x22 + 0x30) = uVar15;
        *(undefined8 *)(unaff_x22 + 0x48) = uVar18;
        *(undefined8 *)(unaff_x22 + 0x40) = uVar17;
        *(undefined8 *)(unaff_x22 + 0x28) = uVar14;
        *(undefined8 *)(unaff_x22 + 0x20) = uVar13;
        uVar7 = *(ulong *)(unaff_x22 + 0x10);
        FUN_10034dfa0(uVar7,*(undefined8 *)(unaff_x22 + 0x18),*(undefined8 *)(unaff_x22 + 0x20),
                      *(undefined8 *)(unaff_x22 + 0x28),uVar10,uVar2,uVar3,uVar4);
        if ((uVar7 & 1) != 0) {
          FUN_1003414fc(unaff_x22 + 0x10);
          lVar5 = unaff_x22 + 0x10;
          FUN_10037b9b8();
          _swift_bridgeObjectRelease(lVar8);
          lVar12 = *(long *)(lVar5 + 0x10);
          lVar8 = lVar5;
          if (lVar12 != 0) {
            lVar9 = 0x20;
            goto LAB_1003b3dac;
          }
          break;
        }
        lVar12 = lVar12 + 0x48;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    goto LAB_1003b3d28;
  }
  FUN_10024dacc(lVar5,&DAT_100774538);
  goto LAB_1003b3d2c;
  while( true ) {
    lVar9 = lVar9 + 0x68;
    lVar12 = lVar12 + -1;
    if (lVar12 == 0) break;
LAB_1003b3dac:
    if (*(long *)(lVar5 + lVar9) == 0) {
      _swift_bridgeObjectRelease(lVar5);
      uVar10 = 0;
      pcVar11 = FUN_1004179c4;
      goto LAB_1003b3d34;
    }
  }
LAB_1003b3d28:
  _swift_bridgeObjectRelease(lVar8);
LAB_1003b3d2c:
  pcVar11 = (code *)0x0;
  uVar10 = 0;
LAB_1003b3d34:
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xb0));
                    /* WARNING: Could not recover jumptable at 0x0001003b3d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar11,uVar10);
  return;
}


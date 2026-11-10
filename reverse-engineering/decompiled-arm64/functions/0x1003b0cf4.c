// rea decompile_all
// name: FUN_1003b0cf4
// address: 0x1003b0cf4
// body: available
// range: 0x1003b0cf4-0x1003b1117 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b0ff0) */

void FUN_1003b0cf4(void)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long unaff_x22;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar7 = *(undefined8 *)(unaff_x22 + 0xa0);
  uVar10 = *(undefined8 *)(unaff_x22 + 0xa8);
  lVar12 = *(long *)(unaff_x22 + 0x88);
  lVar5 = *(long *)(unaff_x22 + 0x90);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x68);
  lVar4 = *(long *)(unaff_x22 + 0x70);
  lVar13 = *(long *)(unaff_x22 + 0x60);
  FUN_1003b1118(uVar10,*(undefined8 *)(unaff_x22 + 0x58));
  lVar2 = 0;
  FUN_1003ba29c();
  FUN_100009368(lVar13 + *(int *)(lVar2 + 0x14),uVar7,FUN_100344010);
  (**(code **)(lVar4 + 0x38))(uVar7,0,1,uVar8);
  lVar13 = (long)*(int *)(lVar12 + 0x30);
  FUN_10023643c(uVar10,lVar5,&DAT_100774538);
  FUN_10023643c(uVar7,lVar5 + lVar13,&DAT_100774538);
  pcVar9 = *(code **)(lVar4 + 0x30);
  lVar12 = lVar5;
  (*pcVar9)(lVar5,1,uVar8);
  if ((int)lVar12 == 1) {
    uVar7 = *(undefined8 *)(unaff_x22 + 0xa8);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x68);
    FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0xa0),&DAT_100774538);
    FUN_10024dacc(uVar7,&DAT_100774538);
    lVar5 = lVar5 + lVar13;
    (*pcVar9)(lVar5,1,uVar8);
    if ((int)lVar5 == 1) {
      FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x90),&DAT_100774538);
LAB_1003b0f00:
      lVar5 = *(long *)(*(long *)(unaff_x22 + 0x58) + 0x10);
      if (lVar5 == 1) {
        pcVar9 = (code *)0x0;
      }
      else {
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1003b10f8);
          (*pcVar9)();
        }
        lVar5 = *(long *)(unaff_x22 + 0x78);
        uVar6 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0x70) + 0x50);
        FUN_100009368(*(long *)(unaff_x22 + 0x58) + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff)),
                      lVar5,FUN_100344010);
        lVar4 = 0;
        FUN_1004220ac();
        lVar12 = DAT_100772c98;
        lVar5 = *(long *)(lVar5 + *(int *)(lVar4 + 0x34));
        _swift_bridgeObjectRetain(lVar5);
        if (lVar12 == -1) {
          lVar12 = *(long *)(lVar5 + 0x10);
          uVar7 = DAT_1007835f0;
          uVar8 = DAT_1007835f8;
          uVar10 = DAT_100783600;
          uVar11 = DAT_100783608;
        }
        else {
          _swift_once(&DAT_100772c98,FUN_1003871ec);
          lVar12 = *(long *)(lVar5 + 0x10);
          uVar7 = DAT_1007835f0;
          uVar8 = DAT_1007835f8;
          uVar10 = DAT_100783600;
          uVar11 = DAT_100783608;
        }
        DAT_1007835f0 = uVar7;
        DAT_1007835f8 = uVar8;
        DAT_100783600 = uVar10;
        DAT_100783608 = uVar11;
        if (lVar12 != 0) {
          lVar4 = 0x20;
          do {
            puVar1 = (undefined8 *)(lVar5 + lVar4);
            uVar14 = *puVar1;
            *(undefined8 *)(unaff_x22 + 0x18) = puVar1[1];
            *(undefined8 *)(unaff_x22 + 0x10) = uVar14;
            uVar15 = puVar1[3];
            uVar14 = puVar1[2];
            uVar17 = puVar1[5];
            uVar16 = puVar1[4];
            uVar19 = puVar1[7];
            uVar18 = puVar1[6];
            *(undefined8 *)(unaff_x22 + 0x50) = puVar1[8];
            *(undefined8 *)(unaff_x22 + 0x38) = uVar17;
            *(undefined8 *)(unaff_x22 + 0x30) = uVar16;
            *(undefined8 *)(unaff_x22 + 0x48) = uVar19;
            *(undefined8 *)(unaff_x22 + 0x40) = uVar18;
            *(undefined8 *)(unaff_x22 + 0x28) = uVar15;
            *(undefined8 *)(unaff_x22 + 0x20) = uVar14;
            uVar6 = *(ulong *)(unaff_x22 + 0x10);
            FUN_10034dfa0(uVar6,*(undefined8 *)(unaff_x22 + 0x18),*(undefined8 *)(unaff_x22 + 0x20),
                          *(undefined8 *)(unaff_x22 + 0x28),uVar7,uVar8,uVar10,uVar11);
            if ((uVar6 & 1) != 0) {
              FUN_1003414fc(unaff_x22 + 0x10);
              lVar12 = unaff_x22 + 0x10;
              FUN_100384f74();
              _swift_bridgeObjectRelease(lVar5);
              lVar5 = *(long *)(lVar12 + 0x10);
              if (lVar5 == 0) goto LAB_1003b10b0;
              lVar4 = 0x20;
              goto LAB_1003b1098;
            }
            lVar4 = lVar4 + 0x48;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
        }
        _swift_bridgeObjectRelease(lVar5);
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x78),FUN_100344010);
        pcVar9 = FUN_100417938;
      }
      goto LAB_1003b1018;
    }
LAB_1003b0e6c:
    FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x90),&DAT_1007751e8);
  }
  else {
    uVar7 = *(undefined8 *)(unaff_x22 + 0x68);
    FUN_10023643c(*(undefined8 *)(unaff_x22 + 0x90),*(undefined8 *)(unaff_x22 + 0x98),&DAT_100774538
                 );
    lVar12 = lVar5 + lVar13;
    (*pcVar9)(lVar12,1,uVar7);
    uVar7 = *(undefined8 *)(unaff_x22 + 0xa0);
    uVar8 = *(undefined8 *)(unaff_x22 + 0xa8);
    uVar6 = *(ulong *)(unaff_x22 + 0x98);
    if ((int)lVar12 == 1) {
      FUN_10024dacc(uVar7,&DAT_100774538);
      FUN_10024dacc(uVar8,&DAT_100774538);
      FUN_100014e90(uVar6,FUN_100344010);
      goto LAB_1003b0e6c;
    }
    uVar10 = *(undefined8 *)(unaff_x22 + 0x90);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x80);
    FUN_100014e4c(lVar5 + lVar13,uVar11,FUN_100344010);
    uVar3 = uVar6;
    FUN_100343e3c(uVar6,uVar11);
    FUN_100014e90(uVar11,FUN_100344010);
    FUN_10024dacc(uVar7,&DAT_100774538);
    FUN_10024dacc(uVar8,&DAT_100774538);
    FUN_100014e90(uVar6,FUN_100344010);
    FUN_10024dacc(uVar10,&DAT_100774538);
    if ((uVar3 & 1) != 0) goto LAB_1003b0f00;
  }
  pcVar9 = FUN_100417954;
LAB_1003b1018:
  uVar7 = *(undefined8 *)(unaff_x22 + 0xa0);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x90);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x98);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x78);
  uVar14 = *(undefined8 *)(unaff_x22 + 0x80);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xa8));
  _swift_task_dealloc(uVar7);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar14);
  _swift_task_dealloc(uVar10);
                    /* WARNING: Could not recover jumptable at 0x0001003b1078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar9,0);
  return;
  while( true ) {
    lVar4 = lVar4 + 0x20;
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) break;
LAB_1003b1098:
    if (*(long *)(lVar12 + lVar4) == 5) {
      uVar7 = *(undefined8 *)(unaff_x22 + 0x78);
      _swift_bridgeObjectRelease();
      FUN_100014e90(uVar7,FUN_100344010);
      pcVar9 = (code *)0x0;
      goto LAB_1003b1018;
    }
  }
LAB_1003b10b0:
  uVar7 = *(undefined8 *)(unaff_x22 + 0x78);
  _swift_bridgeObjectRelease();
  FUN_100014e90(uVar7,FUN_100344010);
  pcVar9 = FUN_10041791c;
  goto LAB_1003b1018;
}


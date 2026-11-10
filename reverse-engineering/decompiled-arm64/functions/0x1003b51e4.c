// rea decompile_all
// name: FUN_1003b51e4
// address: 0x1003b51e4
// body: available
// range: 0x1003b51e4-0x1003b54cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b53f0 to 0x1003b5c38 FUN_1003b5c38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b51e4(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  undefined *puVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  void *pvVar23;
  long unaff_x22;
  char *pcVar24;
  code *pcVar25;
  long lVar26;
  undefined *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  puVar22 = *(undefined8 **)(unaff_x22 + 0x398);
  uVar28 = *puVar22;
  uVar30 = puVar22[3];
  uVar29 = puVar22[2];
  *(undefined8 *)(unaff_x22 + 0x1d8) = puVar22[1];
  *(undefined8 *)(unaff_x22 + 0x1d0) = uVar28;
  *(undefined8 *)(unaff_x22 + 0x1e8) = uVar30;
  *(undefined8 *)(unaff_x22 + 0x1e0) = uVar29;
  uVar29 = puVar22[5];
  uVar28 = puVar22[4];
  uVar31 = puVar22[7];
  uVar30 = puVar22[6];
  uVar32 = puVar22[8];
  uVar34 = puVar22[0xb];
  uVar33 = puVar22[10];
  *(undefined8 *)(unaff_x22 + 0x218) = puVar22[9];
  *(undefined8 *)(unaff_x22 + 0x210) = uVar32;
  *(undefined8 *)(unaff_x22 + 0x228) = uVar34;
  *(undefined8 *)(unaff_x22 + 0x220) = uVar33;
  *(undefined8 *)(unaff_x22 + 0x1f8) = uVar29;
  *(undefined8 *)(unaff_x22 + 0x1f0) = uVar28;
  *(undefined8 *)(unaff_x22 + 0x208) = uVar31;
  *(undefined8 *)(unaff_x22 + 0x200) = uVar30;
  uVar29 = puVar22[0xd];
  uVar28 = puVar22[0xc];
  uVar31 = puVar22[0xf];
  uVar30 = puVar22[0xe];
  uVar33 = puVar22[0x11];
  uVar32 = puVar22[0x10];
  *(undefined8 *)(unaff_x22 + 0x260) = puVar22[0x12];
  *(undefined8 *)(unaff_x22 + 0x248) = uVar31;
  *(undefined8 *)(unaff_x22 + 0x240) = uVar30;
  *(undefined8 *)(unaff_x22 + 600) = uVar33;
  *(undefined8 *)(unaff_x22 + 0x250) = uVar32;
  *(undefined8 *)(unaff_x22 + 0x238) = uVar29;
  *(undefined8 *)(unaff_x22 + 0x230) = uVar28;
  lVar12 = *(long *)(unaff_x22 + 600);
  *(long *)(unaff_x22 + 0x390) = lVar12;
  lVar26 = *(long *)(lVar12 + 0x10);
  if (lVar26 != 0) {
    puVar22 = *(undefined8 **)(unaff_x22 + 0x3a0);
    pvVar23 = (void *)(lVar12 + 0x20);
    uVar28 = *puVar22;
    uVar31 = puVar22[1];
    uVar29 = puVar22[2];
    uVar32 = puVar22[3];
    lVar1 = puVar22[4];
    uVar33 = puVar22[5];
    uVar30 = puVar22[6];
    uVar34 = puVar22[7];
    _swift_bridgeObjectRetain_n(lVar12,2);
    do {
      _memcpy((void *)(unaff_x22 + 0x10),pvVar23,0x1c0);
      uVar13 = *(ulong *)(unaff_x22 + 0x10);
      uVar14 = *(ulong *)(unaff_x22 + 0x30);
      uVar5 = *(undefined8 *)(unaff_x22 + 0x38);
      uVar2 = *(undefined8 *)(unaff_x22 + 0x40);
      uVar6 = *(undefined8 *)(unaff_x22 + 0x48);
      uVar15 = *(ulong *)(unaff_x22 + 0x50);
      uVar7 = *(undefined8 *)(unaff_x22 + 0x58);
      uVar3 = *(undefined8 *)(unaff_x22 + 0x60);
      uVar8 = *(undefined8 *)(unaff_x22 + 0x68);
      uVar16 = *(ulong *)(unaff_x22 + 0x70);
      uVar9 = *(undefined8 *)(unaff_x22 + 0x78);
      uVar4 = *(undefined8 *)(unaff_x22 + 0x80);
      uVar10 = *(undefined8 *)(unaff_x22 + 0x88);
      uVar17 = *(ulong *)(unaff_x22 + 0x98);
      uVar11 = *(undefined8 *)(unaff_x22 + 0xa0);
      uVar20 = *(undefined8 *)(unaff_x22 + 0xa8);
      FUN_10034dfa0(uVar13,*(undefined8 *)(unaff_x22 + 0x18),*(undefined8 *)(unaff_x22 + 0x20),
                    *(undefined8 *)(unaff_x22 + 0x28),uVar28,uVar31,uVar29,uVar32);
      if ((uVar13 & 1) != 0) {
        if (uVar14 == 0) {
          if (lVar1 == 0) goto LAB_1003b532c;
        }
        else if ((lVar1 != 0) &&
                (FUN_10034dfa0(uVar14,uVar5,uVar2,uVar6,lVar1,uVar33,uVar30,uVar34),
                (uVar14 & 1) != 0)) {
LAB_1003b532c:
          FUN_10034dfa0(uVar15,uVar7,uVar3,uVar8,puVar22[8],puVar22[9],puVar22[10],puVar22[0xb]);
          if ((uVar15 & 1) != 0) {
            FUN_10034dfa0(uVar16,uVar9,uVar4,uVar10,puVar22[0xc],puVar22[0xd],puVar22[0xe],
                          puVar22[0xf]);
            if ((uVar16 & 1) != 0) {
              FUN_10034e458(uVar17,uVar11,uVar20,puVar22[0x11],puVar22[0x12],puVar22[0x13]);
              if ((uVar17 & 1) != 0) {
                FUN_10035165c(unaff_x22 + 0x10);
                FUN_10006a864(unaff_x22 + 0x390);
                FUN_10006a864(unaff_x22 + 0x390);
                plVar18 = (long *)(ulong)DAT_1007751ac;
                _swift_task_alloc();
                *(long **)(unaff_x22 + 0x3e0) = plVar18;
                *plVar18 = unaff_x22;
                plVar18[1] = (long)FUN_1003b54d0;
                FUN_1003b5c38(*(undefined8 *)(unaff_x22 + 0x398),*(undefined8 *)(unaff_x22 + 0x3c8),
                              *(undefined8 *)(unaff_x22 + 0x3d0));
                return;
              }
            }
          }
        }
      }
      pvVar23 = (void *)((long)pvVar23 + 0x1c0);
      lVar26 = lVar26 + -1;
    } while (lVar26 != 0);
    FUN_10006a864(unaff_x22 + 0x390);
    FUN_10006a864(unaff_x22 + 0x390);
    puVar22 = *(undefined8 **)(unaff_x22 + 0x398);
  }
  pcVar24 = *(char **)(unaff_x22 + 0x3d8);
  puVar21 = *(undefined8 **)(unaff_x22 + 0x3a0);
  puVar19 = &DAT_100734a88;
  _swift_allocObject(&DAT_100734a88,0x1d8,7);
  uVar30 = *puVar21;
  uVar29 = puVar21[3];
  uVar28 = puVar21[2];
  *(undefined8 *)(puVar19 + 0x18) = puVar21[1];
  *(undefined8 *)(puVar19 + 0x10) = uVar30;
  *(undefined8 *)(puVar19 + 0x28) = uVar29;
  *(undefined8 *)(puVar19 + 0x20) = uVar28;
  uVar28 = puVar21[8];
  uVar30 = puVar21[0xb];
  uVar29 = puVar21[10];
  uVar34 = puVar21[5];
  uVar33 = puVar21[4];
  uVar32 = puVar21[7];
  uVar31 = puVar21[6];
  *(undefined8 *)(puVar19 + 0x58) = puVar21[9];
  *(undefined8 *)(puVar19 + 0x50) = uVar28;
  *(undefined8 *)(puVar19 + 0x68) = uVar30;
  *(undefined8 *)(puVar19 + 0x60) = uVar29;
  *(undefined8 *)(puVar19 + 0x38) = uVar34;
  *(undefined8 *)(puVar19 + 0x30) = uVar33;
  *(undefined8 *)(puVar19 + 0x48) = uVar32;
  *(undefined8 *)(puVar19 + 0x40) = uVar31;
  uVar28 = puVar21[0x10];
  uVar30 = puVar21[0x13];
  uVar29 = puVar21[0x12];
  uVar34 = puVar21[0xd];
  uVar33 = puVar21[0xc];
  uVar32 = puVar21[0xf];
  uVar31 = puVar21[0xe];
  *(undefined8 *)(puVar19 + 0x98) = puVar21[0x11];
  *(undefined8 *)(puVar19 + 0x90) = uVar28;
  *(undefined8 *)(puVar19 + 0xa8) = uVar30;
  *(undefined8 *)(puVar19 + 0xa0) = uVar29;
  *(undefined8 *)(puVar19 + 0x78) = uVar34;
  *(undefined8 *)(puVar19 + 0x70) = uVar33;
  *(undefined8 *)(puVar19 + 0x88) = uVar32;
  *(undefined8 *)(puVar19 + 0x80) = uVar31;
  _memcpy(puVar19 + 0xb0,puVar22,0x128);
  if (*pcVar24 == '\x01') {
    _swift_retain(puVar19);
    pcVar25 = FUN_1003b9fb4;
    puVar27 = puVar19;
  }
  else {
    pcVar25 = (code *)0x0;
    puVar27 = (undefined *)0x0;
  }
  FUN_1003a2ae0(puVar22);
  FUN_1003a5030(puVar21);
  _swift_release(puVar19);
                    /* WARNING: Could not recover jumptable at 0x0001003b54cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar25,puVar27);
  return;
}


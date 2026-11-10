// rea decompile_all
// name: FUN_1003b3e80
// address: 0x1003b3e80
// body: available
// range: 0x1003b3e80-0x1003b4523 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b44d8 to 0x1003b482c FUN_1003b482c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b4370) */
/* WARNING: Removing unreachable block (ram,0x0001003b43c0) */
/* WARNING: Removing unreachable block (ram,0x0001003b3f78) */
/* WARNING: Removing unreachable block (ram,0x0001003b3fa8) */

void FUN_1003b3e80(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined *puVar20;
  undefined8 uVar21;
  long lVar22;
  code *pcVar23;
  char *pcVar24;
  long unaff_x22;
  ulong uVar25;
  size_t sVar26;
  long lVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  lVar22 = *(long *)(unaff_x22 + 0x160);
  lVar6 = 0;
  FUN_1004220ac();
  lVar27 = DAT_100772ca0;
  puVar19 = *(undefined8 **)(lVar22 + *(int *)(lVar6 + 0x34));
  _swift_bridgeObjectRetain(puVar19);
  if (lVar27 == -1) {
    lVar27 = puVar19[2];
    uVar13 = DAT_100783610;
    uVar14 = DAT_100783618;
    uVar15 = DAT_100783620;
    uVar16 = DAT_100783628;
  }
  else {
    _swift_once(&DAT_100772ca0,FUN_1003872c8);
    lVar27 = puVar19[2];
    uVar13 = DAT_100783610;
    uVar14 = DAT_100783618;
    uVar15 = DAT_100783620;
    uVar16 = DAT_100783628;
  }
  DAT_100783610 = uVar13;
  DAT_100783618 = uVar14;
  DAT_100783620 = uVar15;
  DAT_100783628 = uVar16;
  if (lVar27 != 0) {
    puVar7 = (undefined8 *)(unaff_x22 + 0x118);
    lVar6 = 0x20;
    do {
      puVar2 = (undefined8 *)((long)puVar19 + lVar6);
      uVar17 = *puVar2;
      *(undefined8 *)(unaff_x22 + 0x120) = puVar2[1];
      *puVar7 = uVar17;
      uVar18 = puVar2[3];
      uVar17 = puVar2[2];
      uVar29 = puVar2[5];
      uVar21 = puVar2[4];
      uVar31 = puVar2[7];
      uVar30 = puVar2[6];
      *(undefined8 *)(unaff_x22 + 0x158) = puVar2[8];
      *(undefined8 *)(unaff_x22 + 0x140) = uVar29;
      *(undefined8 *)(unaff_x22 + 0x138) = uVar21;
      *(undefined8 *)(unaff_x22 + 0x150) = uVar31;
      *(undefined8 *)(unaff_x22 + 0x148) = uVar30;
      *(undefined8 *)(unaff_x22 + 0x130) = uVar18;
      *(undefined8 *)(unaff_x22 + 0x128) = uVar17;
      uVar28 = *(ulong *)(unaff_x22 + 0x118);
      FUN_10034dfa0(uVar28,*(undefined8 *)(unaff_x22 + 0x120),*(undefined8 *)(unaff_x22 + 0x128),
                    *(undefined8 *)(unaff_x22 + 0x130),uVar13,uVar14,uVar15,uVar16);
      if ((uVar28 & 1) != 0) {
        FUN_1003414fc(puVar7);
        FUN_10037b9b8();
        *(undefined8 **)(unaff_x22 + 400) = puVar7;
        _swift_bridgeObjectRelease(puVar19);
        uVar28 = puVar7[2];
        puVar19 = puVar7;
        if (uVar28 != 0) {
          lVar27 = 0x20;
          uVar12 = uVar28;
          goto LAB_1003b3fe0;
        }
        break;
      }
      lVar6 = lVar6 + 0x48;
      lVar27 = lVar27 + -1;
    } while (lVar27 != 0);
  }
  goto LAB_1003b3f4c;
  while( true ) {
    uVar12 = uVar12 + 1;
    lVar27 = lVar27 + 0x68;
    if (uVar28 == uVar12) break;
LAB_1003b4004:
    if (*(long *)((long)puVar7 + lVar27 + 0x20) == 0) {
      if (uVar28 != uVar12) {
        if (uVar28 <= uVar12) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4508);
          (*pcVar23)();
        }
        if (*(char *)((long)puVar7 + lVar27 + 0x80) != '\x06') goto LAB_1003b441c;
        goto LAB_1003b4294;
      }
      break;
    }
  }
LAB_1003b4034:
  _swift_bridgeObjectRetain_n(puVar7,2);
  uVar12 = 0;
  lVar27 = 0;
  puVar19 = (undefined8 *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x20);
  puVar20 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar25 = uVar28;
  do {
    lVar6 = uVar12 * 0x68 + 0x20;
    uVar11 = uVar12;
    while( true ) {
      puVar2 = (undefined8 *)((long)puVar7 + lVar6);
      uVar15 = puVar2[2];
      uVar14 = puVar2[5];
      uVar13 = puVar2[4];
      uVar17 = puVar2[1];
      uVar16 = *puVar2;
      *(undefined8 *)(unaff_x22 + 200) = puVar2[3];
      *(undefined8 *)(unaff_x22 + 0xc0) = uVar15;
      *(undefined8 *)(unaff_x22 + 0xd8) = uVar14;
      *(undefined8 *)(unaff_x22 + 0xd0) = uVar13;
      *(undefined8 *)(unaff_x22 + 0xb8) = uVar17;
      *(undefined8 *)(unaff_x22 + 0xb0) = uVar16;
      uVar14 = puVar2[7];
      uVar13 = puVar2[6];
      uVar16 = puVar2[9];
      uVar15 = puVar2[8];
      uVar18 = puVar2[0xb];
      uVar17 = puVar2[10];
      *(undefined1 *)(unaff_x22 + 0x110) = *(undefined1 *)(puVar2 + 0xc);
      *(undefined8 *)(unaff_x22 + 0xf8) = uVar16;
      *(undefined8 *)(unaff_x22 + 0xf0) = uVar15;
      *(undefined8 *)(unaff_x22 + 0x108) = uVar18;
      *(undefined8 *)(unaff_x22 + 0x100) = uVar17;
      *(undefined8 *)(unaff_x22 + 0xe8) = uVar14;
      *(undefined8 *)(unaff_x22 + 0xe0) = uVar13;
      if ((long)uVar28 <= (long)uVar11) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4500);
        (*pcVar23)();
      }
      uVar12 = uVar11 + 1;
      if (SCARRY8(uVar11,1)) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4504);
        (*pcVar23)();
      }
      puVar8 = puVar20;
      if (*(long *)(unaff_x22 + 0xb0) == 0) break;
      if (uVar12 == uVar28) goto LAB_1003b4214;
      uVar11 = uVar11 + 1;
      lVar6 = lVar6 + 0x68;
      if (uVar25 <= uVar12) goto LAB_1003b4210;
    }
    if (lVar27 == 0) {
      if ((long)((*(ulong *)(puVar20 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b451c);
        (*pcVar23)();
      }
      uVar25 = *(ulong *)(puVar20 + 0x18) & 0xfffffffffffffffe;
      if ((long)uVar25 < 2) {
        uVar25 = 1;
      }
      puVar8 = &DAT_100773ef8;
      FUN_1001be828();
      _swift_allocObject();
      puVar9 = puVar8;
      _malloc_size();
      *(ulong *)(puVar8 + 0x10) = uVar25;
      *(long *)(puVar8 + 0x18) = ((long)(puVar9 + -0x20) / 0x68) * 2;
      puVar1 = puVar8 + 0x20;
      sVar26 = (*(ulong *)(puVar20 + 0x18) >> 1) * 0x68;
      lVar27 = ((long)(puVar9 + -0x20) / 0x68 & 0x7fffffffffffffffU) -
               (*(ulong *)(puVar20 + 0x18) >> 1);
      puVar19 = (undefined8 *)(puVar1 + sVar26);
      if (*(long *)(puVar20 + 0x10) == 0) {
        FUN_1003869b8(unaff_x22 + 0xb0);
      }
      else {
        if (puVar8 < puVar20 || puVar20 + 0x20 + sVar26 <= puVar1) {
          FUN_1003869b8(unaff_x22 + 0xb0);
LAB_1003b419c:
          _memmove(puVar1,puVar20 + 0x20,sVar26);
        }
        else {
          FUN_1003869b8(unaff_x22 + 0xb0);
          if (puVar8 != puVar20) goto LAB_1003b419c;
        }
        *(undefined8 *)(puVar20 + 0x10) = 0;
      }
      _swift_release(puVar20);
    }
    else {
      FUN_1003869b8(unaff_x22 + 0xb0);
    }
    bVar5 = SBORROW8(lVar27,1);
    lVar27 = lVar27 + -1;
    if (bVar5) {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4514);
      (*pcVar23)();
    }
    uVar14 = *(undefined8 *)(unaff_x22 + 0xb8);
    uVar13 = *(undefined8 *)(unaff_x22 + 0xb0);
    uVar15 = *(undefined8 *)(unaff_x22 + 0xc0);
    uVar17 = *(undefined8 *)(unaff_x22 + 0xd8);
    uVar16 = *(undefined8 *)(unaff_x22 + 0xd0);
    puVar19[3] = *(undefined8 *)(unaff_x22 + 200);
    puVar19[2] = uVar15;
    puVar19[5] = uVar17;
    puVar19[4] = uVar16;
    puVar19[1] = uVar14;
    *puVar19 = uVar13;
    uVar14 = *(undefined8 *)(unaff_x22 + 0xe8);
    uVar13 = *(undefined8 *)(unaff_x22 + 0xe0);
    uVar16 = *(undefined8 *)(unaff_x22 + 0xf8);
    uVar15 = *(undefined8 *)(unaff_x22 + 0xf0);
    uVar18 = *(undefined8 *)(unaff_x22 + 0x108);
    uVar17 = *(undefined8 *)(unaff_x22 + 0x100);
    *(undefined1 *)(puVar19 + 0xc) = *(undefined1 *)(unaff_x22 + 0x110);
    puVar19[9] = uVar16;
    puVar19[8] = uVar15;
    puVar19[0xb] = uVar18;
    puVar19[10] = uVar17;
    puVar19[7] = uVar14;
    puVar19[6] = uVar13;
    if (uVar12 == uVar28) {
LAB_1003b4214:
      _swift_bridgeObjectRelease(puVar7);
      if (1 < *(ulong *)(puVar8 + 0x18)) {
        uVar28 = *(ulong *)(puVar8 + 0x18) >> 1;
        if (SBORROW8(uVar28,lVar27)) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4518);
          (*pcVar23)();
        }
        *(ulong *)(puVar8 + 0x10) = uVar28 - lVar27;
      }
      pcVar24 = *(char **)(unaff_x22 + 0x178);
      _swift_bridgeObjectRelease_n(puVar7,2);
      puVar20 = &DAT_100734998;
      _swift_allocObject(&DAT_100734998,0x18,7);
      *(undefined **)(puVar20 + 0x10) = puVar8;
      if (*pcVar24 == '\x01') {
        _swift_retain();
        pcVar23 = FUN_1003b99e0;
      }
      else {
        pcVar23 = (code *)0x0;
        puVar20 = (undefined *)0x0;
      }
      _swift_release();
      goto LAB_1003b43dc;
    }
    puVar19 = puVar19 + 0xd;
    uVar25 = puVar7[2];
    puVar20 = puVar8;
    if (uVar25 <= uVar12) {
LAB_1003b4210:
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4214);
      (*pcVar23)();
    }
  } while( true );
LAB_1003b441c:
  uVar25 = uVar12 + 1;
  if (SCARRY8(uVar12,1)) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4520);
    (*pcVar23)();
  }
  if (uVar25 == uVar28) goto LAB_1003b4034;
  lVar27 = uVar12 * 0x68;
  puVar19 = puVar7 + uVar12 * 0xd;
  while( true ) {
    lVar27 = lVar27 + 0x68;
    if (uVar28 <= uVar25) {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b450c);
      (*pcVar23)();
    }
    if (puVar19[0x11] == 0) break;
    uVar12 = uVar25 + 1;
    if (SCARRY8(uVar25,1)) {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4510);
      (*pcVar23)();
    }
    uVar25 = uVar25 + 1;
    puVar19 = puVar19 + 0xd;
    if (uVar12 == uVar28) goto LAB_1003b4034;
  }
  uVar12 = uVar25;
  if (*(char *)(puVar19 + 0x1d) == '\x06') {
LAB_1003b4294:
    uVar13 = *(undefined8 *)((long)puVar7 + lVar27 + 0x40);
    *(undefined8 *)(unaff_x22 + 0x198) = uVar13;
    uVar14 = *(undefined8 *)((long)puVar7 + lVar27 + 0x48);
    *(undefined8 *)(unaff_x22 + 0x1a0) = uVar14;
    uVar15 = *(undefined8 *)((long)puVar7 + lVar27 + 0x50);
    *(undefined8 *)(unaff_x22 + 0x1a8) = uVar15;
    uVar16 = *(undefined8 *)((long)puVar7 + lVar27 + 0x58);
    *(undefined8 *)(unaff_x22 + 0x1b0) = uVar16;
    uVar17 = *(undefined8 *)((long)puVar7 + lVar27 + 0x60);
    *(undefined8 *)(unaff_x22 + 0x1b8) = uVar17;
    uVar18 = *(undefined8 *)((long)puVar7 + lVar27 + 0x68);
    *(undefined8 *)(unaff_x22 + 0x1c0) = uVar18;
    uVar29 = *(undefined8 *)((long)puVar7 + lVar27 + 0x70);
    *(undefined8 *)(unaff_x22 + 0x1c8) = uVar29;
    uVar21 = *(undefined8 *)((long)puVar7 + lVar27 + 0x78);
    *(undefined8 *)(unaff_x22 + 0x1d0) = uVar21;
    if (*(char *)((long)puVar7 + lVar27 + 0x80) != '\x06') {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x1003b4524);
      (*pcVar23)();
    }
    uVar30 = *(undefined8 *)(unaff_x22 + 0x180);
    uVar31 = *(undefined8 *)(unaff_x22 + 0x188);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x168);
    uVar4 = *(undefined1 *)
             (*(long *)(unaff_x22 + 0x178) + (long)*(int *)(*(long *)(unaff_x22 + 0x170) + 0x28));
    FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),uVar31,FUN_100344010);
    FUN_100009368(uVar3,uVar30,FUN_100344010);
    FUN_1003415b4(uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar29,uVar21,6);
    FUN_1003b8ddc(unaff_x22 + 0x10,uVar4,uVar31,uVar30);
    FUN_1003a5030(unaff_x22 + 0x10);
    plVar10 = (long *)(ulong)DAT_100775194;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x1d8) = plVar10;
    *plVar10 = unaff_x22;
    plVar10[1] = (long)FUN_1003b4524;
    FUN_1003b482c(plVar10,unaff_x22 + 0x10,uVar13,uVar14,*(undefined8 *)(unaff_x22 + 0x168),
                  *(undefined8 *)(unaff_x22 + 0x170));
    return;
  }
  goto LAB_1003b441c;
  while( true ) {
    lVar27 = lVar27 + 0x68;
    uVar12 = uVar12 - 1;
    if (uVar12 == 0) break;
LAB_1003b3fe0:
    if (*(long *)((long)puVar7 + lVar27) == 0) {
      if (uVar12 != 0) {
        lVar27 = 0;
        uVar12 = 0;
        goto LAB_1003b4004;
      }
      break;
    }
  }
LAB_1003b3f4c:
  _swift_bridgeObjectRelease(puVar19);
  pcVar23 = (code *)0x0;
  puVar20 = (undefined *)0x0;
LAB_1003b43dc:
  uVar13 = *(undefined8 *)(unaff_x22 + 0x180);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x188));
  _swift_task_dealloc(uVar13);
                    /* WARNING: Could not recover jumptable at 0x0001003b4414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar23,puVar20);
  return;
}


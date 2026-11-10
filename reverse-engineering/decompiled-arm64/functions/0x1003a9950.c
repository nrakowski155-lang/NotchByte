// rea decompile_all
// name: FUN_1003a9950
// address: 0x1003a9950
// body: available
// range: 0x1003a9950-0x1003ad133 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003acf0c to 0x1003b0c1c FUN_1003b0c1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003acfec to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003ad0bc to 0x1000863a4 FUN_1000863a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003ad130 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0001003acd30) */
/* WARNING: Removing unreachable block (ram,0x0001003acd54) */
/* WARNING: Removing unreachable block (ram,0x0001003acf5c) */
/* WARNING: Removing unreachable block (ram,0x0001003acf94) */
/* WARNING: Removing unreachable block (ram,0x0001003ad038) */
/* WARNING: Removing unreachable block (ram,0x0001003ad068) */
/* WARNING: Removing unreachable block (ram,0x0001003ad074) */
/* WARNING: Removing unreachable block (ram,0x0001003ad098) */
/* WARNING: Removing unreachable block (ram,0x0001003ac124) */
/* WARNING: Removing unreachable block (ram,0x0001003abc70) */
/* WARNING: Removing unreachable block (ram,0x0001003a9e40) */
/* WARNING: Removing unreachable block (ram,0x0001003abe04) */
/* WARNING: Removing unreachable block (ram,0x0001003abe08) */
/* WARNING: Removing unreachable block (ram,0x0001003abe0c) */
/* WARNING: Removing unreachable block (ram,0x0001003accc4) */
/* WARNING: Removing unreachable block (ram,0x0001003accdc) */
/* WARNING: Removing unreachable block (ram,0x0001003acfa0) */
/* WARNING: Removing unreachable block (ram,0x0001003acfcc) */
/* WARNING: Removing unreachable block (ram,0x0001003acd0c) */
/* WARNING: Removing unreachable block (ram,0x0001003acd24) */
/* WARNING: Removing unreachable block (ram,0x0001003acf10) */
/* WARNING: Removing unreachable block (ram,0x0001003acf54) */
/* WARNING: Removing unreachable block (ram,0x0001003acfd0) */
/* WARNING: Removing unreachable block (ram,0x0001003acff0) */
/* WARNING: Removing unreachable block (ram,0x0001003ad02c) */
/* WARNING: Removing unreachable block (ram,0x0001003ad030) */
/* WARNING: Removing unreachable block (ram,0x0001003ad0a0) */
/* WARNING: Type propagation algorithm not settling */

void FUN_1003a9950(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  Data DVar13;
  Data DVar14;
  __DataStorage *p_Var15;
  Data DVar16;
  __DataStorage *p_Var17;
  undefined *puVar18;
  ulong uVar19;
  long *plVar20;
  undefined *puVar21;
  undefined *puVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  uint uVar53;
  undefined8 uVar54;
  undefined8 *puVar55;
  PublicKey PVar56;
  PublicKey PVar57;
  PublicKey PVar58;
  ulong uVar59;
  undefined8 uVar60;
  undefined8 *puVar61;
  ulong uVar62;
  long lVar63;
  long lVar64;
  ulong *puVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  long lVar68;
  undefined8 uVar69;
  long unaff_x22;
  code *pcVar70;
  ulong uVar71;
  long lVar72;
  byte bVar73;
  long lVar74;
  ulong uVar75;
  long *plVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  long lVar80;
  ulong *puVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  
  lVar25 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar11 = *(long *)(unaff_x22 + 0x6e8);
  thunk_FUN_100333d48();
  if (lVar11 == 0) {
    lVar11 = *(long *)(unaff_x22 + 0x6e8);
LAB_1003ac8d0:
    uVar67 = *(undefined8 *)(unaff_x22 + 0x740);
    uVar54 = *(undefined8 *)(unaff_x22 + 0x738);
    uVar79 = *(undefined8 *)(unaff_x22 + 0x710);
    uVar83 = *(undefined8 *)(unaff_x22 + 0x708);
    uVar85 = *(undefined8 *)(unaff_x22 + 0x658);
    lVar12 = *(long *)(unaff_x22 + 0x4d8);
    (**(code **)(*(long *)(unaff_x22 + 0x668) + 0x38))
              (uVar85,1,1,*(undefined8 *)(unaff_x22 + 0x660));
    _swift_bridgeObjectRelease(lVar11);
    _swift_bridgeObjectRelease(uVar83);
    _swift_bridgeObjectRelease(uVar79);
    _swift_bridgeObjectRelease(uVar54);
    _swift_bridgeObjectRelease(uVar67);
    FUN_10024dacc(uVar85,&DAT_1007751c8);
    if (lVar12 != 0) {
      uVar54 = *(undefined8 *)(unaff_x22 + 0x698);
      pcVar70 = *(code **)(unaff_x22 + 0x4d8);
      FUN_100009368(*(undefined8 *)(unaff_x22 + 0x4c8),uVar54,FUN_100344010);
      uVar67 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(uVar54,uVar67,9);
      (*pcVar70)(uVar54);
      FUN_100014e90(uVar54,FUN_1003f04d4);
    }
    uVar67 = *(undefined8 *)(unaff_x22 + 0x4b0);
    uVar66 = *(undefined8 *)(unaff_x22 + 0x6d0);
    uVar60 = *(undefined8 *)(unaff_x22 + 0x6c8);
    uVar69 = *(undefined8 *)(unaff_x22 + 0x6c0);
    uVar77 = *(undefined8 *)(unaff_x22 + 0x6b8);
    uVar78 = *(undefined8 *)(unaff_x22 + 0x6b0);
    uVar87 = *(undefined8 *)(unaff_x22 + 0x698);
    uVar86 = *(undefined8 *)(unaff_x22 + 0x690);
    uVar84 = *(undefined8 *)(unaff_x22 + 0x688);
    uVar82 = *(undefined8 *)(unaff_x22 + 0x680);
    uVar54 = *(undefined8 *)(unaff_x22 + 0x678);
    uVar79 = *(undefined8 *)(unaff_x22 + 0x670);
    uVar83 = *(undefined8 *)(unaff_x22 + 0x658);
    uVar85 = *(undefined8 *)(unaff_x22 + 0x650);
    uVar26 = *(undefined8 *)(unaff_x22 + 0x648);
    uVar27 = *(undefined8 *)(unaff_x22 + 0x640);
    uVar28 = *(undefined8 *)(unaff_x22 + 0x638);
    uVar29 = *(undefined8 *)(unaff_x22 + 0x630);
    uVar30 = *(undefined8 *)(unaff_x22 + 0x628);
    uVar31 = *(undefined8 *)(unaff_x22 + 0x620);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x610);
    uVar33 = *(undefined8 *)(unaff_x22 + 0x608);
    uVar34 = *(undefined8 *)(unaff_x22 + 0x600);
    uVar35 = *(undefined8 *)(unaff_x22 + 0x5f8);
    uVar36 = *(undefined8 *)(unaff_x22 + 0x5f0);
    uVar37 = *(undefined8 *)(unaff_x22 + 0x5e0);
    uVar38 = *(undefined8 *)(unaff_x22 + 0x5d8);
    uVar39 = *(undefined8 *)(unaff_x22 + 0x5d0);
    uVar40 = *(undefined8 *)(unaff_x22 + 0x5b8);
    uVar41 = *(undefined8 *)(unaff_x22 + 0x5b0);
    uVar42 = *(undefined8 *)(unaff_x22 + 0x5a8);
    uVar43 = *(undefined8 *)(unaff_x22 + 0x590);
    uVar49 = *(undefined8 *)(unaff_x22 + 0x588);
    uVar44 = *(undefined8 *)(unaff_x22 + 0x580);
    uVar50 = *(undefined8 *)(unaff_x22 + 0x568);
    uVar45 = *(undefined8 *)(unaff_x22 + 0x560);
    uVar51 = *(undefined8 *)(unaff_x22 + 0x558);
    uVar46 = *(undefined8 *)(unaff_x22 + 0x548);
    uVar52 = *(undefined8 *)(unaff_x22 + 0x530);
    uVar47 = *(undefined8 *)(unaff_x22 + 0x518);
    uVar48 = *(undefined8 *)(unaff_x22 + 0x500);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x6d8));
    _swift_task_dealloc(uVar66);
    _swift_task_dealloc(uVar60);
    _swift_task_dealloc(uVar69);
    _swift_task_dealloc(uVar77);
    _swift_task_dealloc(uVar78);
    _swift_task_dealloc(uVar87);
    _swift_task_dealloc(uVar86);
    _swift_task_dealloc(uVar84);
    _swift_task_dealloc(uVar82);
    _swift_task_dealloc(uVar54);
    _swift_task_dealloc(uVar79);
    _swift_task_dealloc(uVar83);
    _swift_task_dealloc(uVar85);
    _swift_task_dealloc(uVar26);
    _swift_task_dealloc(uVar27);
    _swift_task_dealloc(uVar28);
    _swift_task_dealloc(uVar29);
    _swift_task_dealloc(uVar30);
    _swift_task_dealloc(uVar31);
    _swift_task_dealloc(uVar32);
    _swift_task_dealloc(uVar33);
    _swift_task_dealloc(uVar34);
    _swift_task_dealloc(uVar35);
    _swift_task_dealloc(uVar36);
    _swift_task_dealloc(uVar37);
    _swift_task_dealloc(uVar38);
    _swift_task_dealloc(uVar39);
    _swift_task_dealloc(uVar40);
    _swift_task_dealloc(uVar41);
    _swift_task_dealloc(uVar42);
    _swift_task_dealloc(uVar43);
    _swift_task_dealloc(uVar49);
    _swift_task_dealloc(uVar44);
    _swift_task_dealloc(uVar50);
    _swift_task_dealloc(uVar45);
    _swift_task_dealloc(uVar51);
    _swift_task_dealloc(uVar46);
    _swift_task_dealloc(uVar52);
    _swift_task_dealloc(uVar47);
    _swift_task_dealloc(uVar48);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar25) {
                    /* WARNING: Could not recover jumptable at 0x0001003accb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))(uVar67,1);
      return;
    }
LAB_1003ad130:
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  puVar61 = (undefined8 *)(unaff_x22 + 0x1d8);
  puVar1 = (undefined8 *)(unaff_x22 + 0x3e0);
  puVar2 = (undefined8 *)(unaff_x22 + 0x262);
  puVar3 = (undefined8 *)(unaff_x22 + 0x352);
  puVar4 = (undefined8 *)(unaff_x22 + 0x3a1);
  puVar5 = (undefined8 *)(unaff_x22 + 0x3cb);
  plVar20 = (long *)(unaff_x22 + 0x490);
  plVar6 = (long *)(unaff_x22 + 0x4a0);
LAB_1003a9a0c:
  lVar11 = *(long *)(unaff_x22 + 0x668);
  uVar54 = *(undefined8 *)(unaff_x22 + 0x660);
  uVar67 = *(undefined8 *)(unaff_x22 + 0x650);
  FUN_1004133cc(uVar67);
  (**(code **)(lVar11 + 0x30))(uVar67,1,uVar54);
  if ((int)uVar67 == 1) {
    FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x650),&DAT_1007751c8);
    lVar11 = *(long *)(unaff_x22 + 0x4b8);
    thunk_FUN_100333d48();
    if (SBORROW8(lVar11,1)) {
                    /* WARNING: Does not return */
      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0fc);
      (*pcVar70)();
    }
    FUN_100334824(*(undefined8 *)(unaff_x22 + 0x658),lVar11 + -1);
  }
  else {
    uVar54 = *(undefined8 *)(unaff_x22 + 0x688);
    uVar67 = *(undefined8 *)(unaff_x22 + 0x658);
    FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0x650),uVar54,FUN_100413790);
    FUN_100014e4c(uVar54,uVar67,FUN_100413790);
  }
  uVar62 = *(ulong *)(unaff_x22 + 0x690);
  uVar67 = *(undefined8 *)(unaff_x22 + 0x658);
  lVar11 = *(long *)(unaff_x22 + 0x4d8);
  (**(code **)(*(long *)(unaff_x22 + 0x668) + 0x38))(uVar67,0,1,*(undefined8 *)(unaff_x22 + 0x660));
  FUN_100014e4c(uVar67,uVar62,FUN_100413790);
  if (lVar11 != 0) {
    puVar55 = *(undefined8 **)(unaff_x22 + 0x698);
    uVar67 = *(undefined8 *)(unaff_x22 + 0x648);
    uVar54 = *(undefined8 *)(unaff_x22 + 0x640);
    pcVar70 = *(code **)(unaff_x22 + 0x4d8);
    uVar79 = **(undefined8 **)(unaff_x22 + 0x690);
    FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x690) +
                  (long)*(int *)(*(long *)(unaff_x22 + 0x660) + 0x14),uVar67,FUN_100344010);
    FUN_10023643c(uVar67,uVar54,&DAT_100774750);
    _swift_bridgeObjectRetain_n(uVar79,2);
    FUN_10040e9cc(uVar54);
    FUN_10024dacc(uVar67,&DAT_100774750);
    _swift_bridgeObjectRelease(uVar79);
    *puVar55 = uVar79;
    uVar67 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(puVar55,uVar67,5);
    (*pcVar70)(puVar55);
    uVar62 = 0;
    FUN_100014e90(puVar55);
  }
  lVar63 = *(long *)(unaff_x22 + 0x708);
  iVar10 = *(int *)(*(long *)(unaff_x22 + 0x660) + 0x14);
  *(int *)(unaff_x22 + 0x7a0) = iVar10;
  lVar11 = *(long *)(unaff_x22 + 0x690) + (long)iVar10;
  lVar74 = *(long *)(lVar11 + 0x68);
  *(long *)(unaff_x22 + 0x748) = lVar74;
  _swift_bridgeObjectRetain(lVar74);
  lVar12 = 0;
  thunk_FUN_10035c628();
  *(long *)(unaff_x22 + 0x4a0) = lVar12;
  if (*(long *)(lVar63 + 0x10) != 0) {
    uVar67 = *(undefined8 *)(unaff_x22 + 0x708);
    _swift_bridgeObjectRetain(lVar74);
    _swift_bridgeObjectRetain(uVar67);
    lVar63 = lVar74;
    FUN_1003d8bf4();
    lVar68 = *(long *)(unaff_x22 + 0x708);
    if ((uVar62 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar68);
      _swift_bridgeObjectRelease(lVar74);
    }
    else {
      lVar64 = *(long *)(*(long *)(lVar68 + 0x38) + lVar63 * 8);
      _swift_bridgeObjectRetain(lVar64);
      _swift_bridgeObjectRelease(lVar68);
      _swift_bridgeObjectRelease(lVar74);
      lVar63 = lVar12;
      thunk_FUN_100333d48();
      if (lVar63 == 0) {
        _swift_bridgeObjectRelease(lVar12);
        *plVar6 = lVar64;
      }
      else {
        FUN_10040ee78(lVar64);
      }
    }
  }
  lVar12 = *(long *)(unaff_x22 + 0x710);
  if (*(long *)(lVar12 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar74);
    _swift_bridgeObjectRetain(lVar12);
    lVar12 = lVar74;
    FUN_1003d8bf4();
    lVar63 = *(long *)(unaff_x22 + 0x710);
    if ((uVar62 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar63);
      _swift_bridgeObjectRelease(lVar74);
    }
    else {
      lVar68 = *(long *)(*(long *)(lVar63 + 0x38) + lVar12 * 8);
      _swift_bridgeObjectRetain(lVar68);
      _swift_bridgeObjectRelease(lVar63);
      _swift_bridgeObjectRelease(lVar74);
      lVar63 = *plVar6;
      lVar12 = lVar63;
      thunk_FUN_100333d48();
      if (lVar12 == 0) {
        _swift_bridgeObjectRelease(lVar63);
        *plVar6 = lVar68;
      }
      else {
        FUN_10040ee78(lVar68);
      }
    }
  }
  lVar12 = *plVar6;
  lVar63 = lVar12;
  thunk_FUN_100333d48();
  _swift_bridgeObjectRelease(lVar74);
  if (lVar63 != 0) {
    *(long *)(unaff_x22 + 0x4a8) = lVar12;
    lVar74 = 0;
    FUN_1004220ac();
    *(long *)(unaff_x22 + 0x750) = lVar74;
    lVar63 = DAT_100772c68;
    lVar74 = *(long *)(lVar11 + *(int *)(lVar74 + 0x34));
    _swift_bridgeObjectRetain(lVar74);
    if (lVar63 != -1) {
      uVar62 = 0;
      _swift_once(&DAT_100772c68);
    }
    uVar83 = DAT_100783548;
    uVar79 = DAT_100783540;
    uVar54 = DAT_100783538;
    uVar67 = DAT_100783530;
    lVar63 = lVar74;
    FUN_100333d48();
    if (lVar63 == 0) {
      _swift_bridgeObjectRelease(lVar74);
      pcVar70 = *(code **)(unaff_x22 + 0x4d8);
    }
    else {
      _swift_bridgeObjectRetain_n(lVar74,2);
      _swift_unknownObjectRetain(uVar67);
      lVar68 = 0;
      lVar64 = 0x20;
      do {
        puVar55 = (undefined8 *)(lVar74 + lVar64);
        uVar85 = *puVar55;
        *(undefined8 *)(unaff_x22 + 0x198) = puVar55[1];
        *(undefined8 *)(unaff_x22 + 400) = uVar85;
        uVar26 = puVar55[3];
        uVar85 = puVar55[2];
        uVar28 = puVar55[5];
        uVar27 = puVar55[4];
        uVar30 = puVar55[7];
        uVar29 = puVar55[6];
        *(undefined8 *)(unaff_x22 + 0x1d0) = puVar55[8];
        *(undefined8 *)(unaff_x22 + 0x1b8) = uVar28;
        *(undefined8 *)(unaff_x22 + 0x1b0) = uVar27;
        *(undefined8 *)(unaff_x22 + 0x1c8) = uVar30;
        *(undefined8 *)(unaff_x22 + 0x1c0) = uVar29;
        *(undefined8 *)(unaff_x22 + 0x1a8) = uVar26;
        *(undefined8 *)(unaff_x22 + 0x1a0) = uVar85;
        lVar72 = lVar68 + 1;
        if (SCARRY8(lVar68,1)) {
                    /* WARNING: Does not return */
          pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0c4);
          (*pcVar70)();
        }
        uVar62 = *(ulong *)(unaff_x22 + 400);
        FUN_10034dfa0(uVar62,*(undefined8 *)(unaff_x22 + 0x198),*(undefined8 *)(unaff_x22 + 0x1a0),
                      *(undefined8 *)(unaff_x22 + 0x1a8),uVar67,uVar54,uVar79,uVar83);
        if ((uVar62 & 1) != 0) {
          FUN_1003414fc(unaff_x22 + 400);
          _swift_bridgeObjectRelease_n(lVar74);
          _swift_unknownObjectRelease(uVar67);
          FUN_10037f0f0(unaff_x22 + 0x148,unaff_x22 + 400);
          _swift_bridgeObjectRelease(lVar74);
          uVar62 = unaff_x22 + 0x148;
          FUN_100416cc0((long *)(unaff_x22 + 0x4a8));
          FUN_10037f84c(unaff_x22 + 0x148);
          lVar12 = *(long *)(unaff_x22 + 0x4a8);
          goto LAB_1003a9e88;
        }
        lVar68 = lVar68 + 1;
        lVar64 = lVar64 + 0x48;
      } while (lVar72 != lVar63);
      uVar62 = 3;
      _swift_bridgeObjectRelease_n(lVar74);
      _swift_unknownObjectRelease(uVar67);
LAB_1003a9e88:
      pcVar70 = *(code **)(unaff_x22 + 0x4d8);
    }
    if (pcVar70 != (code *)0x0) {
      puVar55 = *(undefined8 **)(unaff_x22 + 0x698);
      uVar67 = *(undefined8 *)(unaff_x22 + 0x648);
      uVar54 = *(undefined8 *)(unaff_x22 + 0x640);
      uVar79 = **(undefined8 **)(unaff_x22 + 0x690);
      FUN_100009368(lVar11,uVar67,FUN_100344010);
      FUN_10023643c(uVar67,uVar54,&DAT_100774750);
      _swift_bridgeObjectRetain_n(uVar79,2);
      FUN_10040e9cc(uVar54);
      FUN_10024dacc(uVar67,&DAT_100774750);
      _swift_bridgeObjectRelease(uVar79);
      *puVar55 = uVar79;
      puVar55[1] = lVar12;
      uVar67 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(puVar55,uVar67,6);
      _swift_bridgeObjectRetain(lVar12);
      (*pcVar70)(puVar55);
      uVar62 = 0;
      FUN_100014e90(puVar55);
      lVar12 = *(long *)(unaff_x22 + 0x4a8);
    }
    *(long *)(unaff_x22 + 0x758) = lVar12;
    lVar11 = lVar12;
    thunk_FUN_100333d48();
    *(long *)(unaff_x22 + 0x760) = lVar11;
    if (lVar11 != 0) {
      lVar11 = 0;
      *(undefined4 *)(unaff_x22 + 0x7a4) = *(undefined4 *)(*(long *)(unaff_x22 + 0x6a8) + 0x50);
      *(undefined8 *)(unaff_x22 + 0x768) = *(undefined8 *)(*(long *)(unaff_x22 + 0x6a8) + 0x48);
      *(undefined8 *)(unaff_x22 + 0x770) = 1;
      do {
        lVar63 = *(long *)(unaff_x22 + 0x750);
        lVar12 = *(long *)(unaff_x22 + 0x6c0);
        FUN_100009368(*(long *)(unaff_x22 + 0x758) +
                      ((ulong)*(byte *)(unaff_x22 + 0x7a4) + 0x20 &
                      ((ulong)*(byte *)(unaff_x22 + 0x7a4) ^ 0xffffffffffffffff)) +
                      *(long *)(unaff_x22 + 0x768) * lVar11,lVar12,FUN_100344010);
        uVar71 = *(ulong *)(lVar12 + *(int *)(lVar63 + 0x34));
        uVar62 = uVar71;
        FUN_100333d48();
        if (uVar62 != 0) {
          _swift_bridgeObjectRetain(*(undefined8 *)(unaff_x22 + 0x6f8));
          _swift_bridgeObjectRetain(uVar71);
          uVar75 = 0;
          do {
            thunk_FUN_10039b810(uVar75,1,uVar71);
            if (uVar75 == (uVar62 & ((long)uVar62 >> 0x3f ^ 0xffffffffffffffffU))) {
                    /* WARNING: Does not return */
              pcVar70 = (code *)SoftwareBreakpoint(1,0x1003acd00);
              (*pcVar70)();
            }
            puVar55 = (undefined8 *)(uVar71 + 0x20 + uVar75 * 0x48);
            if (*(char *)(puVar55 + 4) == '\x01') {
              uVar67 = *puVar55;
              uVar79 = puVar55[1];
              uVar54 = puVar55[2];
              uVar83 = puVar55[3];
              lVar11 = *(long *)(unaff_x22 + 0x6f8);
              thunk_FUN_100333d48();
              if (lVar11 == 0) {
LAB_1003abc78:
                _swift_bridgeObjectRelease(uVar71);
LAB_1003abc98:
                lVar11 = *(long *)(unaff_x22 + 0x4d8);
                _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x6f8));
                if (lVar11 == 0) goto LAB_1003abf2c;
                uVar67 = *(undefined8 *)(unaff_x22 + 0x6f8);
                uVar54 = *(undefined8 *)(unaff_x22 + 0x6c0);
                plVar76 = *(long **)(unaff_x22 + 0x698);
                uVar79 = *(undefined8 *)(unaff_x22 + 0x648);
                uVar83 = *(undefined8 *)(unaff_x22 + 0x640);
                pcVar70 = *(code **)(unaff_x22 + 0x4d8);
                uVar85 = **(undefined8 **)(unaff_x22 + 0x690);
                FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x690) +
                              (long)*(int *)(unaff_x22 + 0x7a0),uVar79,FUN_100344010);
                FUN_10023643c(uVar79,uVar83,&DAT_100774750);
                _swift_bridgeObjectRetain_n(uVar85,2);
                _swift_bridgeObjectRetain(uVar67);
                FUN_10040e9cc(uVar83);
                FUN_10024dacc(uVar79,&DAT_100774750);
                _swift_bridgeObjectRelease(uVar85);
                FUN_100009368(uVar54,plVar76,FUN_100344010);
                lVar11 = 0;
                FUN_1003f25bc();
                *(undefined8 *)((long)plVar76 + (long)*(int *)(lVar11 + 0x14)) = uVar85;
                *(undefined8 *)((long)plVar76 + (long)*(int *)(lVar11 + 0x18)) = uVar67;
                uVar67 = 0;
                FUN_1003edcf0(0);
                _swift_storeEnumTagMultiPayload(plVar76,uVar67,3);
                (*pcVar70)(plVar76);
                goto LAB_1003abf18;
              }
              lVar12 = *(long *)(unaff_x22 + 0x6f8);
              uVar19 = *(ulong *)(lVar12 + 0x20);
              FUN_10034dfa0(uVar19,*(undefined8 *)(lVar12 + 0x28),*(undefined8 *)(lVar12 + 0x30),
                            *(undefined8 *)(lVar12 + 0x38),uVar67,uVar79,uVar54,uVar83);
              if ((uVar19 & 1) == 0) {
                if (lVar11 == 1) goto LAB_1003abc78;
                lVar12 = *(long *)(unaff_x22 + 0x6f8);
                uVar19 = *(ulong *)(lVar12 + 0x40);
                FUN_10034dfa0(uVar19,*(undefined8 *)(lVar12 + 0x48),*(undefined8 *)(lVar12 + 0x50),
                              *(undefined8 *)(lVar12 + 0x58),uVar67,uVar79,uVar54,uVar83);
                if ((uVar19 & 1) == 0) {
                  if (lVar11 == 2) goto LAB_1003abc78;
                  lVar12 = *(long *)(unaff_x22 + 0x6f8);
                  uVar19 = *(ulong *)(lVar12 + 0x60);
                  FUN_10034dfa0(uVar19,*(undefined8 *)(lVar12 + 0x68),*(undefined8 *)(lVar12 + 0x70)
                                ,*(undefined8 *)(lVar12 + 0x78),uVar67,uVar79,uVar54,uVar83);
                  if ((uVar19 & 1) == 0) {
                    if (lVar11 == 3) goto LAB_1003abc78;
                    lVar12 = 0;
                    lVar63 = 3;
                    while( true ) {
                      lVar74 = lVar63 + 1;
                      if (SCARRY8(lVar63,1)) {
                    /* WARNING: Does not return */
                        pcVar70 = (code *)SoftwareBreakpoint(1,0x1003acd04);
                        (*pcVar70)();
                      }
                      lVar68 = *(long *)(unaff_x22 + 0x6f8) + lVar12;
                      uVar19 = *(ulong *)(lVar68 + 0x80);
                      FUN_10034dfa0(uVar19,*(undefined8 *)(lVar68 + 0x88),
                                    *(undefined8 *)(lVar68 + 0x90),*(undefined8 *)(lVar68 + 0x98),
                                    uVar67,uVar79,uVar54,uVar83);
                      if ((uVar19 & 1) != 0) break;
                      lVar12 = lVar12 + 0x20;
                      lVar63 = lVar63 + 1;
                      if (lVar74 == lVar11) {
                        _swift_bridgeObjectRelease(uVar71);
                        goto LAB_1003abc98;
                      }
                    }
                  }
                }
              }
            }
            uVar75 = uVar75 + 1;
          } while (uVar75 != uVar62);
          uVar67 = *(undefined8 *)(unaff_x22 + 0x6f8);
          _swift_bridgeObjectRelease(uVar71);
          _swift_bridgeObjectRelease(uVar67);
        }
        lVar12 = **(long **)(unaff_x22 + 0x690);
        lVar11 = lVar12;
        thunk_FUN_100333d48();
        if (lVar11 != 0) {
          bVar7 = *(byte *)(unaff_x22 + 0x7a4);
          _swift_bridgeObjectRetain(lVar12);
          lVar63 = 0;
          do {
            lVar74 = lVar63 + 1;
            if (SCARRY8(lVar63,1)) {
                    /* WARNING: Does not return */
              pcVar70 = (code *)SoftwareBreakpoint(1,0x1003accc4);
              (*pcVar70)();
            }
            lVar72 = *(long *)(unaff_x22 + 0x6c0);
            lVar68 = *(long *)(unaff_x22 + 0x6b8);
            FUN_100009368(lVar12 + ((ulong)bVar7 + 0x20 & ((ulong)bVar7 ^ 0xffffffffffffffff)) +
                          *(long *)(unaff_x22 + 0x768) * lVar63,lVar68,FUN_100344010);
            lVar64 = *(long *)(lVar68 + 0x130);
            lVar72 = *(long *)(lVar72 + 0x130);
            lVar63 = lVar64;
            FUN_100333d48();
            lVar68 = lVar72;
            FUN_100333d48();
            if (lVar63 == lVar68) {
              if (lVar63 != 0 && lVar64 != lVar72) {
                if (lVar63 < 0) {
                    /* WARNING: Does not return */
                  pcVar70 = (code *)SoftwareBreakpoint(1,0x1003acd60);
                  (*pcVar70)();
                }
                _swift_bridgeObjectRetain(lVar64);
                _swift_bridgeObjectRetain(lVar72);
                lVar68 = 0x20;
                lVar80 = 1;
                while( true ) {
                  puVar55 = (undefined8 *)(lVar64 + lVar68);
                  uVar67 = *puVar55;
                  *(undefined8 *)(unaff_x22 + 0x318) = puVar55[1];
                  *(undefined8 *)(unaff_x22 + 0x310) = uVar67;
                  uVar54 = puVar55[3];
                  uVar67 = puVar55[2];
                  uVar83 = puVar55[5];
                  uVar79 = puVar55[4];
                  uVar26 = puVar55[7];
                  uVar85 = puVar55[6];
                  *(undefined2 *)(unaff_x22 + 0x350) = *(undefined2 *)(puVar55 + 8);
                  *(undefined8 *)(unaff_x22 + 0x338) = uVar83;
                  *(undefined8 *)(unaff_x22 + 0x330) = uVar79;
                  *(undefined8 *)(unaff_x22 + 0x348) = uVar26;
                  *(undefined8 *)(unaff_x22 + 0x340) = uVar85;
                  *(undefined8 *)(unaff_x22 + 0x328) = uVar54;
                  *(undefined8 *)(unaff_x22 + 800) = uVar67;
                  thunk_FUN_10039b810(lVar80 + -1,1,lVar72);
                  puVar55 = (undefined8 *)(lVar72 + lVar68);
                  uVar67 = *puVar55;
                  *(undefined8 *)(unaff_x22 + 0x228) = puVar55[1];
                  *(undefined8 *)(unaff_x22 + 0x220) = uVar67;
                  uVar54 = puVar55[3];
                  uVar67 = puVar55[2];
                  uVar83 = puVar55[5];
                  uVar79 = puVar55[4];
                  uVar26 = puVar55[7];
                  uVar85 = puVar55[6];
                  *(undefined2 *)(unaff_x22 + 0x260) = *(undefined2 *)(puVar55 + 8);
                  *(undefined8 *)(unaff_x22 + 0x248) = uVar83;
                  *(undefined8 *)(unaff_x22 + 0x240) = uVar79;
                  *(undefined8 *)(unaff_x22 + 600) = uVar26;
                  *(undefined8 *)(unaff_x22 + 0x250) = uVar85;
                  *(undefined8 *)(unaff_x22 + 0x238) = uVar54;
                  *(undefined8 *)(unaff_x22 + 0x230) = uVar67;
                  *(undefined2 *)(unaff_x22 + 0x300) = *(undefined2 *)(unaff_x22 + 0x350);
                  *(undefined8 *)(unaff_x22 + 0x2e8) = *(undefined8 *)(unaff_x22 + 0x338);
                  *(undefined8 *)(unaff_x22 + 0x2e0) = *(undefined8 *)(unaff_x22 + 0x330);
                  *(undefined8 *)(unaff_x22 + 0x2f8) = *(undefined8 *)(unaff_x22 + 0x348);
                  *(undefined8 *)(unaff_x22 + 0x2f0) = *(undefined8 *)(unaff_x22 + 0x340);
                  *(undefined8 *)(unaff_x22 + 0x2c8) = *(undefined8 *)(unaff_x22 + 0x318);
                  *(undefined8 *)(unaff_x22 + 0x2c0) = *(undefined8 *)(unaff_x22 + 0x310);
                  *(undefined8 *)(unaff_x22 + 0x2d8) = *(undefined8 *)(unaff_x22 + 0x328);
                  *(undefined8 *)(unaff_x22 + 0x2d0) = *(undefined8 *)(unaff_x22 + 800);
                  uVar67 = *puVar55;
                  *(undefined8 *)(unaff_x22 + 0x278) = puVar55[1];
                  *(undefined8 *)(unaff_x22 + 0x270) = uVar67;
                  uVar54 = puVar55[3];
                  uVar67 = puVar55[2];
                  uVar83 = puVar55[5];
                  uVar79 = puVar55[4];
                  uVar26 = puVar55[7];
                  uVar85 = puVar55[6];
                  *(undefined2 *)(unaff_x22 + 0x2b0) = *(undefined2 *)(puVar55 + 8);
                  *(undefined8 *)(unaff_x22 + 0x298) = uVar83;
                  *(undefined8 *)(unaff_x22 + 0x290) = uVar79;
                  *(undefined8 *)(unaff_x22 + 0x2a8) = uVar26;
                  *(undefined8 *)(unaff_x22 + 0x2a0) = uVar85;
                  *(undefined8 *)(unaff_x22 + 0x288) = uVar54;
                  *(undefined8 *)(unaff_x22 + 0x280) = uVar67;
                  FUN_10033c8e8(unaff_x22 + 0x310,FUN_10033b85c);
                  FUN_10033c8e8(unaff_x22 + 0x220,FUN_10033b85c);
                  uVar62 = unaff_x22 + 0x2c0;
                  FUN_10035c8d8(uVar62,unaff_x22 + 0x270);
                  FUN_10033c8e8(unaff_x22 + 0x220,FUN_10033b8f4);
                  FUN_10033c8e8(unaff_x22 + 0x310,FUN_10033b8f4);
                  if ((uVar62 & 1) == 0) break;
                  if (lVar63 == lVar80) {
                    _swift_bridgeObjectRelease(lVar72);
                    _swift_bridgeObjectRelease(lVar64);
                    goto LAB_1003aa340;
                  }
                  lVar68 = lVar68 + 0x48;
                  bVar8 = SCARRY8(lVar80,1);
                  lVar80 = lVar80 + 1;
                  if (bVar8) {
                    /* WARNING: Does not return */
                    pcVar70 = (code *)SoftwareBreakpoint(1,0x1003accc0);
                    (*pcVar70)();
                  }
                }
                _swift_bridgeObjectRelease(lVar72);
                _swift_bridgeObjectRelease(lVar64);
                goto LAB_1003aae2c;
              }
LAB_1003aa340:
              lVar63 = *(long *)(unaff_x22 + 0x750);
              lVar64 = *(long *)(unaff_x22 + 0x6c0);
              uVar54 = *(undefined8 *)(unaff_x22 + 0x638);
              uVar67 = *(undefined8 *)(unaff_x22 + 0x630);
              lVar68 = *(long *)(unaff_x22 + 0x620);
              lVar72 = *(long *)(unaff_x22 + 0x618);
              uVar79 = *(undefined8 *)(unaff_x22 + 0x5e8);
              FUN_100009368(*(long *)(unaff_x22 + 0x6b8) + (long)*(int *)(lVar63 + 0x28),uVar54,
                            FUN_10034cc84);
              FUN_100009368(lVar64 + *(int *)(lVar63 + 0x28),uVar67,FUN_10034cc84);
              iVar10 = *(int *)(lVar72 + 0x30);
              lVar64 = (long)iVar10;
              FUN_100009368(uVar54,lVar68,FUN_10034cbe8);
              FUN_100009368(uVar67,lVar68 + lVar64,FUN_10034cbe8);
              lVar63 = lVar68;
              _swift_getEnumCaseMultiPayload(lVar68,uVar79);
              uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
              uVar62 = *(ulong *)(unaff_x22 + 0x5e8);
              iVar23 = (int)lVar63;
              if (iVar23 < 2) {
                if (iVar23 == 0) {
                  FUN_100009368(uVar67,*(undefined8 *)(unaff_x22 + 0x610),FUN_10034cbe8);
                  lVar63 = lVar68 + lVar64;
                  _swift_getEnumCaseMultiPayload(lVar63,uVar62);
                  if ((int)lVar63 == 0) {
                    PVar58.unknown = *(undefined **)(unaff_x22 + 0x5d8);
                    uVar67 = *(undefined8 *)(unaff_x22 + 0x5c0);
                    pcVar70 = *(code **)(*(long *)(unaff_x22 + 0x5c8) + 0x20);
                    (*pcVar70)(*(undefined8 *)(unaff_x22 + 0x5e0),*(undefined8 *)(unaff_x22 + 0x610)
                               ,uVar67);
                    uVar62 = lVar68 + lVar64;
                    (*pcVar70)(PVar58.unknown,uVar62,uVar67);
                    DVar13 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation(PVar58);
                    uVar75 = uVar62;
                    DVar14 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation
                                       (DVar13.unknown);
                    uVar9 = (uint)(uVar62 >> 0x20);
                    uVar24 = uVar9 >> 0x1e;
                    iVar23 = (int)DVar13.unknown;
                    iVar10 = (int)((ulong)DVar13.unknown >> 0x20);
                    if (uVar9 >> 0x1e < 2) {
                      if (uVar24 == 0) {
                        uVar19 = uVar62 >> 0x30 & 0xff;
                      }
                      else {
                        if (SBORROW4(iVar10,iVar23)) {
                    /* WARNING: Does not return */
                          pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad104);
                          (*pcVar70)();
                        }
                        uVar19 = (ulong)(iVar10 - iVar23);
                      }
                    }
                    else if (uVar24 == 2) {
                      uVar19 = *(long *)(DVar13.unknown + 0x18) - *(long *)(DVar13.unknown + 0x10);
                      if (SBORROW8(*(long *)(DVar13.unknown + 0x18),*(long *)(DVar13.unknown + 0x10)
                                  )) {
                    /* WARNING: Does not return */
                        pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad100);
                        (*pcVar70)();
                      }
                    }
                    else {
                      uVar19 = 0;
                    }
                    uVar9 = (uint)(uVar75 >> 0x20);
                    uVar53 = uVar9 >> 0x1e;
                    if (uVar9 >> 0x1e < 2) {
                      if (uVar53 == 0) {
                        uVar59 = uVar75 >> 0x30 & 0xff;
                      }
                      else {
                        iVar10 = (int)((ulong)DVar14.unknown >> 0x20);
                        if (SBORROW4(iVar10,(int)DVar14.unknown)) {
                    /* WARNING: Does not return */
                          pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad108);
                          (*pcVar70)();
                        }
                        uVar59 = (ulong)(iVar10 - (int)DVar14.unknown);
                      }
joined_r0x0001003aacb8:
                      if (uVar19 == uVar59) {
                        if ((long)uVar19 < 1) {
LAB_1003aae4c:
                          uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                          uVar54 = *(undefined8 *)(unaff_x22 + 0x5e0);
                          uVar79 = *(undefined8 *)(unaff_x22 + 0x5d8);
                          lVar63 = *(long *)(unaff_x22 + 0x5c8);
                          uVar83 = *(undefined8 *)(unaff_x22 + 0x5c0);
                          FUN_1000863a4();
                          goto LAB_1003aae6c;
                        }
                        if (uVar24 < 2) {
                          if (uVar24 == 0) {
                            *(char *)(unaff_x22 + 0x3bd) = (char)DVar13.unknown;
                            *(char *)(unaff_x22 + 0x3be) = (char)((ulong)DVar13.unknown >> 8);
                            *(char *)(unaff_x22 + 0x3bf) = (char)((ulong)DVar13.unknown >> 0x10);
                            *(char *)(unaff_x22 + 0x3c0) = (char)((ulong)DVar13.unknown >> 0x18);
                            *(char *)(unaff_x22 + 0x3c1) = (char)((ulong)DVar13.unknown >> 0x20);
                            *(char *)(unaff_x22 + 0x3c2) = (char)((ulong)DVar13.unknown >> 0x28);
                            *(char *)(unaff_x22 + 0x3c3) = (char)((ulong)DVar13.unknown >> 0x30);
                            *(char *)(unaff_x22 + 0x3c4) = (char)((ulong)DVar13.unknown >> 0x38);
                            *(char *)(unaff_x22 + 0x3c5) = (char)uVar62;
                            *(char *)(unaff_x22 + 0x3c6) = (char)(uVar62 >> 8);
                            *(char *)(unaff_x22 + 0x3c7) = (char)(uVar62 >> 0x10);
                            *(char *)(unaff_x22 + 0x3c8) = (char)(uVar62 >> 0x18);
                            *(char *)(unaff_x22 + 0x3c9) = (char)(uVar62 >> 0x20);
                            *(char *)(unaff_x22 + 0x3ca) = (char)(uVar62 >> 0x28);
                            FUN_10028e528(unaff_x22 + 0x7b1,unaff_x22 + 0x3bd,
                                          unaff_x22 + 0x3bd + (uVar62 >> 0x30 & 0xff),DVar14.unknown
                                          ,uVar75);
                            FUN_1000863a4(DVar14.unknown,uVar75);
                            FUN_1000863a4(DVar13.unknown,uVar62);
                            bVar73 = *(byte *)(unaff_x22 + 0x7b1);
                          }
                          else {
                            lVar68 = (long)iVar23;
                            lVar63 = ((long)DVar13.unknown >> 0x20) - lVar68;
                            if ((long)DVar13.unknown >> 0x20 < lVar68) {
                    /* WARNING: Does not return */
                              pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad11c);
                              (*pcVar70)();
                            }
                            DVar16 = DVar13;
                            FUN_10008645c(DVar13.unknown,uVar62);
                            Foundation::__DataStorage::_get__bytes
                                      ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),
                                       (__DataStorage *)DVar16.unknown);
                            p_Var17 = (__DataStorage *)0x0;
                            if ((__DataStorage *)DVar16.unknown != (__DataStorage *)0x0) {
                              p_Var17 = (__DataStorage *)
                                        Foundation::__DataStorage::get__offset
                                                  ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),
                                                   (__DataStorage *)DVar16.unknown);
                              if (SBORROW8(lVar68,(long)p_Var17)) {
                    /* WARNING: Does not return */
                                pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad12c);
                                (*pcVar70)();
                              }
                              DVar16.unknown = DVar16.unknown + (lVar68 - (long)p_Var17);
                            }
                            lVar68 = Foundation::__DataStorage::get__length
                                               ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),
                                                p_Var17);
                            if (lVar63 <= lVar68) {
                              lVar68 = lVar63;
                            }
                            p_Var17 = (__DataStorage *)0x0;
                            if ((__DataStorage *)DVar16.unknown != (__DataStorage *)0x0) {
                              p_Var17 = (__DataStorage *)(DVar16.unknown + lVar68);
                            }
                            FUN_10028e528(unaff_x22 + 0x7af,DVar16.unknown,p_Var17,DVar14.unknown,
                                          uVar75);
                            FUN_1000863a4(DVar13.unknown,uVar62);
                            FUN_1000863a4(DVar14.unknown,uVar75);
                            FUN_1000863a4(DVar13.unknown,uVar62);
                            bVar73 = *(byte *)(unaff_x22 + 0x7af);
                          }
                        }
                        else if (uVar24 == 2) {
                          lVar63 = *(long *)(DVar13.unknown + 0x10);
                          lVar68 = *(long *)(DVar13.unknown + 0x18);
                          _swift_retain(DVar13.unknown);
                          p_Var17 = (__DataStorage *)(uVar62 & 0x3fffffffffffffff);
                          _swift_retain();
                          Foundation::__DataStorage::_get__bytes
                                    ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),p_Var17);
                          p_Var15 = (__DataStorage *)0x0;
                          if (p_Var17 != (__DataStorage *)0x0) {
                            p_Var15 = (__DataStorage *)
                                      Foundation::__DataStorage::get__offset
                                                ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),
                                                 p_Var17);
                            if (SBORROW8(lVar63,(long)p_Var15)) {
                    /* WARNING: Does not return */
                              pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad128);
                              (*pcVar70)();
                            }
                            p_Var17 = p_Var17 + (lVar63 - (long)p_Var15);
                          }
                          lVar64 = lVar68 - lVar63;
                          if (SBORROW8(lVar68,lVar63)) {
                    /* WARNING: Does not return */
                            pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad120);
                            (*pcVar70)();
                          }
                          lVar63 = Foundation::__DataStorage::get__length
                                             ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),p_Var15
                                             );
                          if (lVar64 <= lVar63) {
                            lVar63 = lVar64;
                          }
                          p_Var15 = (__DataStorage *)0x0;
                          if (p_Var17 != (__DataStorage *)0x0) {
                            p_Var15 = p_Var17 + lVar63;
                          }
                          FUN_10028e528(unaff_x22 + 0x7ae,p_Var17,p_Var15,DVar14.unknown,uVar75);
                          _swift_release(DVar13.unknown);
                          _swift_release(uVar62 & 0x3fffffffffffffff);
                          FUN_1000863a4(DVar14.unknown,uVar75);
                          FUN_1000863a4(DVar13.unknown,uVar62);
                          bVar73 = *(byte *)(unaff_x22 + 0x7ae);
                        }
                        else {
                          *(undefined8 *)(unaff_x22 + 0x3a7) = 0;
                          *puVar4 = 0;
                          FUN_10028e528(unaff_x22 + 0x7b3,puVar4,puVar4,DVar14.unknown,uVar75);
                          FUN_1000863a4(DVar14.unknown,uVar75);
                          FUN_1000863a4(DVar13.unknown,uVar62);
                          bVar73 = *(byte *)(unaff_x22 + 0x7b3);
                        }
                        uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                        uVar67 = *(undefined8 *)(unaff_x22 + 0x5e0);
                        uVar79 = *(undefined8 *)(unaff_x22 + 0x5c0);
                        pcVar70 = *(code **)(*(long *)(unaff_x22 + 0x5c8) + 8);
                        (*pcVar70)(*(undefined8 *)(unaff_x22 + 0x5d8),uVar79);
                        (*pcVar70)(uVar67,uVar79);
                        FUN_100014e90(uVar54,FUN_10034cbe8);
joined_r0x0001003aabb4:
                        if ((bVar73 & 1) != 0) goto LAB_1003ab714;
                        goto LAB_1003aae08;
                      }
                    }
                    else {
                      if (uVar53 == 2) {
                        uVar59 = *(long *)(DVar14.unknown + 0x18) - *(long *)(DVar14.unknown + 0x10)
                        ;
                        if (SBORROW8(*(long *)(DVar14.unknown + 0x18),
                                     *(long *)(DVar14.unknown + 0x10))) {
                    /* WARNING: Does not return */
                          pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad10c);
                          (*pcVar70)();
                        }
                        goto joined_r0x0001003aacb8;
                      }
                      if (uVar19 == 0) goto LAB_1003aae4c;
                    }
                    uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                    uVar67 = *(undefined8 *)(unaff_x22 + 0x5e0);
                    uVar79 = *(undefined8 *)(unaff_x22 + 0x5d8);
                    lVar63 = *(long *)(unaff_x22 + 0x5c8);
                    uVar83 = *(undefined8 *)(unaff_x22 + 0x5c0);
                    FUN_1000863a4();
                    goto LAB_1003aadc8;
                  }
                  (**(code **)(*(long *)(unaff_x22 + 0x5c8) + 8))
                            (*(undefined8 *)(unaff_x22 + 0x610),*(undefined8 *)(unaff_x22 + 0x5c0));
LAB_1003aa5f8:
                  FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x620),&DAT_1007744a8);
                }
                else {
                  FUN_100009368(uVar67,*(undefined8 *)(unaff_x22 + 0x608),FUN_10034cbe8);
                  lVar63 = lVar68 + lVar64;
                  _swift_getEnumCaseMultiPayload(lVar63,uVar62);
                  uVar67 = *(undefined8 *)(unaff_x22 + 0x608);
                  if ((int)lVar63 != 1) {
                    lVar63 = *(long *)(unaff_x22 + 0x5a0);
                    uVar54 = *(undefined8 *)(unaff_x22 + 0x598);
LAB_1003aa5d0:
                    (**(code **)(lVar63 + 8))(uVar67,uVar54);
                    goto LAB_1003aa5f8;
                  }
                  PVar57.unknown = *(undefined **)(unaff_x22 + 0x5b0);
                  uVar54 = *(undefined8 *)(unaff_x22 + 0x598);
                  pcVar70 = *(code **)(*(long *)(unaff_x22 + 0x5a0) + 0x20);
                  (*pcVar70)(*(undefined8 *)(unaff_x22 + 0x5b8),uVar67,uVar54);
                  uVar62 = lVar68 + lVar64;
                  (*pcVar70)(PVar57.unknown,uVar62,uVar54);
                  DVar13 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation(PVar57);
                  uVar19 = uVar62;
                  DVar14 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation
                                     (DVar13.unknown);
                  uVar9 = (uint)(uVar62 >> 0x20);
                  uVar24 = uVar9 >> 0x1e;
                  iVar23 = (int)DVar13.unknown;
                  iVar10 = (int)((ulong)DVar13.unknown >> 0x20);
                  if (uVar9 >> 0x1e < 2) {
                    if (uVar24 == 0) {
                      uVar75 = uVar62 >> 0x30 & 0xff;
                    }
                    else {
                      if (SBORROW4(iVar10,iVar23)) {
                    /* WARNING: Does not return */
                        pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0e0);
                        (*pcVar70)();
                      }
                      uVar75 = (ulong)(iVar10 - iVar23);
                    }
                  }
                  else if (uVar24 == 2) {
                    uVar75 = *(long *)(DVar13.unknown + 0x18) - *(long *)(DVar13.unknown + 0x10);
                    if (SBORROW8(*(long *)(DVar13.unknown + 0x18),*(long *)(DVar13.unknown + 0x10)))
                    {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0d8);
                      (*pcVar70)();
                    }
                  }
                  else {
                    uVar75 = 0;
                  }
                  uVar9 = (uint)(uVar19 >> 0x20);
                  uVar53 = uVar9 >> 0x1e;
                  if (1 < uVar9 >> 0x1e) {
                    if (uVar53 == 2) {
                      uVar59 = *(long *)(DVar14.unknown + 0x18) - *(long *)(DVar14.unknown + 0x10);
                      if (SBORROW8(*(long *)(DVar14.unknown + 0x18),*(long *)(DVar14.unknown + 0x10)
                                  )) {
                    /* WARNING: Does not return */
                        pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0f4);
                        (*pcVar70)();
                      }
                      goto joined_r0x0001003aa938;
                    }
                    if (uVar75 != 0) goto LAB_1003aaa24;
LAB_1003aac18:
                    uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                    uVar54 = *(undefined8 *)(unaff_x22 + 0x5b8);
                    uVar79 = *(undefined8 *)(unaff_x22 + 0x5b0);
                    lVar63 = *(long *)(unaff_x22 + 0x5a0);
                    uVar83 = *(undefined8 *)(unaff_x22 + 0x598);
                    FUN_1000863a4();
LAB_1003aae6c:
                    FUN_1000863a4(DVar13.unknown,uVar62);
                    pcVar70 = *(code **)(lVar63 + 8);
                    (*pcVar70)(uVar79,uVar83);
                    (*pcVar70)(uVar54,uVar83);
                    goto LAB_1003aae8c;
                  }
                  if (uVar53 == 0) {
                    uVar59 = uVar19 >> 0x30 & 0xff;
                  }
                  else {
                    iVar10 = (int)((ulong)DVar14.unknown >> 0x20);
                    if (SBORROW4(iVar10,(int)DVar14.unknown)) {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0e4);
                      (*pcVar70)();
                    }
                    uVar59 = (ulong)(iVar10 - (int)DVar14.unknown);
                  }
joined_r0x0001003aa938:
                  if (uVar75 == uVar59) {
                    if (0 < (long)uVar75) {
                      if (uVar24 < 2) {
                        if (uVar24 == 0) {
                          *(char *)(unaff_x22 + 0x2b2) = (char)DVar13.unknown;
                          *(char *)(unaff_x22 + 0x2b3) = (char)((ulong)DVar13.unknown >> 8);
                          *(char *)(unaff_x22 + 0x2b4) = (char)((ulong)DVar13.unknown >> 0x10);
                          *(char *)(unaff_x22 + 0x2b5) = (char)((ulong)DVar13.unknown >> 0x18);
                          *(char *)(unaff_x22 + 0x2b6) = (char)((ulong)DVar13.unknown >> 0x20);
                          *(char *)(unaff_x22 + 0x2b7) = (char)((ulong)DVar13.unknown >> 0x28);
                          *(char *)(unaff_x22 + 0x2b8) = (char)((ulong)DVar13.unknown >> 0x30);
                          *(char *)(unaff_x22 + 0x2b9) = (char)((ulong)DVar13.unknown >> 0x38);
                          *(char *)(unaff_x22 + 0x2ba) = (char)uVar62;
                          *(char *)(unaff_x22 + 699) = (char)(uVar62 >> 8);
                          *(char *)(unaff_x22 + 700) = (char)(uVar62 >> 0x10);
                          *(char *)(unaff_x22 + 0x2bd) = (char)(uVar62 >> 0x18);
                          *(char *)(unaff_x22 + 0x2be) = (char)(uVar62 >> 0x20);
                          *(char *)(unaff_x22 + 0x2bf) = (char)(uVar62 >> 0x28);
                          FUN_10008645c();
                          FUN_10028e528(unaff_x22 + 0x3db,unaff_x22 + 0x2b2,
                                        unaff_x22 + 0x2b2 + (uVar62 >> 0x30 & 0xff),DVar14.unknown,
                                        uVar19);
                          FUN_1000863a4(DVar14.unknown,uVar19);
                          FUN_1000863a4(DVar13.unknown,uVar62);
                          FUN_1000863a4(DVar14.unknown,uVar19);
                          uVar75 = (ulong)*(byte *)(unaff_x22 + 0x3db);
                        }
                        else {
                          lVar68 = (long)iVar23;
                          lVar63 = ((long)DVar13.unknown >> 0x20) - lVar68;
                          if ((long)DVar13.unknown >> 0x20 < lVar68) {
                    /* WARNING: Does not return */
                            pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad118);
                            (*pcVar70)();
                          }
                          FUN_10008645c();
                          DVar16 = DVar13;
                          FUN_10008645c(DVar13.unknown,uVar62);
                          Foundation::__DataStorage::_get__bytes
                                    ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),
                                     (__DataStorage *)DVar16.unknown);
                          p_Var17 = (__DataStorage *)0x0;
                          if ((__DataStorage *)DVar16.unknown != (__DataStorage *)0x0) {
                            p_Var17 = (__DataStorage *)
                                      Foundation::__DataStorage::get__offset
                                                ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),
                                                 (__DataStorage *)DVar16.unknown);
                            if (SBORROW8(lVar68,(long)p_Var17)) {
                    /* WARNING: Does not return */
                              pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad124);
                              (*pcVar70)();
                            }
                            DVar16.unknown = DVar16.unknown + (lVar68 - (long)p_Var17);
                          }
                          lVar68 = Foundation::__DataStorage::get__length
                                             ((__DataStorage *)(uVar62 & 0x3fffffffffffffff),p_Var17
                                             );
                          if (lVar63 <= lVar68) {
                            lVar68 = lVar63;
                          }
                          p_Var17 = (__DataStorage *)0x0;
                          if ((__DataStorage *)DVar16.unknown != (__DataStorage *)0x0) {
                            p_Var17 = (__DataStorage *)(DVar16.unknown + lVar68);
                          }
                          FUN_10028e528(unaff_x22 + 0x3da,DVar16.unknown,p_Var17,DVar14.unknown,
                                        uVar19);
                          FUN_1000863a4(DVar13.unknown,uVar62);
                          FUN_1000863a4(DVar14.unknown,uVar19);
                          FUN_1000863a4(DVar13.unknown,uVar62);
                          FUN_1000863a4(DVar14.unknown,uVar19);
                          uVar75 = (ulong)*(byte *)(unaff_x22 + 0x3da);
                        }
                      }
                      else if (uVar24 == 2) {
                        uVar75 = *(ulong *)(DVar13.unknown + 0x10);
                        uVar67 = *(undefined8 *)(DVar13.unknown + 0x18);
                        FUN_10008645c();
                        FUN_10008645c(DVar14.unknown,uVar19);
                        _swift_retain(DVar13.unknown);
                        _swift_retain(uVar62 & 0x3fffffffffffffff);
                        FUN_10028f1c0(uVar75,uVar67,uVar62 & 0x3fffffffffffffff,DVar14.unknown,
                                      uVar19);
                        FUN_1000863a4(DVar14.unknown,uVar19);
                        _swift_release(DVar13.unknown);
                        _swift_release(uVar62 & 0x3fffffffffffffff);
                        FUN_1000863a4(DVar14.unknown,uVar19);
                        FUN_1000863a4(DVar13.unknown,uVar62);
                        FUN_1000863a4(DVar14.unknown,uVar19);
                      }
                      else {
                        *(undefined8 *)(unaff_x22 + 0x268) = 0;
                        *puVar2 = 0;
                        FUN_10008645c();
                        FUN_10028e528(unaff_x22 + 0x7ad,puVar2,puVar2,DVar14.unknown,uVar19);
                        FUN_1000863a4(DVar14.unknown,uVar19);
                        FUN_1000863a4(DVar13.unknown,uVar62);
                        FUN_1000863a4(DVar14.unknown,uVar19);
                        uVar75 = (ulong)*(byte *)(unaff_x22 + 0x7ad);
                      }
                      uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                      uVar79 = *(undefined8 *)(unaff_x22 + 0x5b8);
                      uVar67 = *(undefined8 *)(unaff_x22 + 0x5b0);
                      lVar63 = *(long *)(unaff_x22 + 0x5a0);
                      uVar83 = *(undefined8 *)(unaff_x22 + 0x598);
                      goto LAB_1003ab4d4;
                    }
                    goto LAB_1003aac18;
                  }
LAB_1003aaa24:
                  uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                  uVar67 = *(undefined8 *)(unaff_x22 + 0x5b8);
                  uVar79 = *(undefined8 *)(unaff_x22 + 0x5b0);
                  lVar63 = *(long *)(unaff_x22 + 0x5a0);
                  uVar83 = *(undefined8 *)(unaff_x22 + 0x598);
                  FUN_1000863a4();
LAB_1003aadc8:
                  FUN_1000863a4(DVar13.unknown,uVar62);
                  pcVar70 = *(code **)(lVar63 + 8);
                  (*pcVar70)(uVar79,uVar83);
                  (*pcVar70)(uVar67,uVar83);
                  FUN_100014e90(uVar54,FUN_10034cbe8);
                }
LAB_1003aae08:
                uVar67 = *(undefined8 *)(unaff_x22 + 0x638);
                FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x630),FUN_10034cc84);
                FUN_100014e90(uVar67,FUN_10034cc84);
                goto LAB_1003aae2c;
              }
              if (iVar23 == 2) {
                FUN_100009368(uVar67,*(undefined8 *)(unaff_x22 + 0x600),FUN_10034cbe8);
                lVar63 = lVar68 + lVar64;
                _swift_getEnumCaseMultiPayload(lVar63,uVar62);
                uVar67 = *(undefined8 *)(unaff_x22 + 0x600);
                if ((int)lVar63 != 2) {
                  lVar63 = *(long *)(unaff_x22 + 0x578);
                  uVar54 = *(undefined8 *)(unaff_x22 + 0x570);
                  goto LAB_1003aa5d0;
                }
                PVar56.unknown = *(undefined **)(unaff_x22 + 0x588);
                uVar54 = *(undefined8 *)(unaff_x22 + 0x570);
                pcVar70 = *(code **)(*(long *)(unaff_x22 + 0x578) + 0x20);
                (*pcVar70)(*(undefined8 *)(unaff_x22 + 0x590),uVar67,uVar54);
                uVar62 = lVar68 + lVar64;
                (*pcVar70)(PVar56.unknown,uVar62,uVar54);
                DVar13 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(PVar56);
                uVar75 = uVar62;
                DVar14 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(DVar13.unknown);
                uVar9 = (uint)(uVar62 >> 0x20);
                uVar24 = uVar9 >> 0x1e;
                iVar23 = (int)DVar13.unknown;
                iVar10 = (int)((ulong)DVar13.unknown >> 0x20);
                if (uVar9 >> 0x1e < 2) {
                  if (uVar24 == 0) {
                    uVar19 = uVar62 >> 0x30 & 0xff;
                  }
                  else {
                    if (SBORROW4(iVar10,iVar23)) {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0d4);
                      (*pcVar70)();
                    }
                    uVar19 = (ulong)(iVar10 - iVar23);
                  }
                }
                else if (uVar24 == 2) {
                  uVar19 = *(long *)(DVar13.unknown + 0x18) - *(long *)(DVar13.unknown + 0x10);
                  if (SBORROW8(*(long *)(DVar13.unknown + 0x18),*(long *)(DVar13.unknown + 0x10))) {
                    /* WARNING: Does not return */
                    pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0d0);
                    (*pcVar70)();
                  }
                }
                else {
                  uVar19 = 0;
                }
                uVar9 = (uint)(uVar75 >> 0x20);
                uVar53 = uVar9 >> 0x1e;
                if (1 < uVar9 >> 0x1e) {
                  if (uVar53 == 2) {
                    uVar59 = *(long *)(DVar14.unknown + 0x18) - *(long *)(DVar14.unknown + 0x10);
                    if (SBORROW8(*(long *)(DVar14.unknown + 0x18),*(long *)(DVar14.unknown + 0x10)))
                    {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0ec);
                      (*pcVar70)();
                    }
                    goto joined_r0x0001003aa7e8;
                  }
                  if (uVar19 != 0) goto LAB_1003aa900;
LAB_1003aabf8:
                  uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                  uVar54 = *(undefined8 *)(unaff_x22 + 0x590);
                  uVar79 = *(undefined8 *)(unaff_x22 + 0x588);
                  lVar63 = *(long *)(unaff_x22 + 0x578);
                  uVar83 = *(undefined8 *)(unaff_x22 + 0x570);
                  FUN_1000863a4();
                  goto LAB_1003aae6c;
                }
                if (uVar53 == 0) {
                  uVar59 = uVar75 >> 0x30 & 0xff;
                }
                else {
                  iVar10 = (int)((ulong)DVar14.unknown >> 0x20);
                  if (SBORROW4(iVar10,(int)DVar14.unknown)) {
                    /* WARNING: Does not return */
                    pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0f0);
                    (*pcVar70)();
                  }
                  uVar59 = (ulong)(iVar10 - (int)DVar14.unknown);
                }
joined_r0x0001003aa7e8:
                if (uVar19 != uVar59) {
LAB_1003aa900:
                  uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                  uVar67 = *(undefined8 *)(unaff_x22 + 0x590);
                  uVar79 = *(undefined8 *)(unaff_x22 + 0x588);
                  lVar63 = *(long *)(unaff_x22 + 0x578);
                  uVar83 = *(undefined8 *)(unaff_x22 + 0x570);
                  FUN_1000863a4();
                  goto LAB_1003aadc8;
                }
                if ((long)uVar19 < 1) goto LAB_1003aabf8;
                if (uVar24 < 2) {
                  if (uVar24 == 0) {
                    *(char *)(unaff_x22 + 0x3af) = (char)DVar13.unknown;
                    *(char *)(unaff_x22 + 0x3b0) = (char)((ulong)DVar13.unknown >> 8);
                    *(char *)(unaff_x22 + 0x3b1) = (char)((ulong)DVar13.unknown >> 0x10);
                    *(char *)(unaff_x22 + 0x3b2) = (char)((ulong)DVar13.unknown >> 0x18);
                    *(char *)(unaff_x22 + 0x3b3) = (char)((ulong)DVar13.unknown >> 0x20);
                    *(char *)(unaff_x22 + 0x3b4) = (char)((ulong)DVar13.unknown >> 0x28);
                    *(char *)(unaff_x22 + 0x3b5) = (char)((ulong)DVar13.unknown >> 0x30);
                    *(char *)(unaff_x22 + 0x3b6) = (char)((ulong)DVar13.unknown >> 0x38);
                    *(char *)(unaff_x22 + 0x3b7) = (char)uVar62;
                    *(char *)(unaff_x22 + 0x3b8) = (char)(uVar62 >> 8);
                    *(char *)(unaff_x22 + 0x3b9) = (char)(uVar62 >> 0x10);
                    *(char *)(unaff_x22 + 0x3ba) = (char)(uVar62 >> 0x18);
                    *(char *)(unaff_x22 + 0x3bb) = (char)(uVar62 >> 0x20);
                    *(char *)(unaff_x22 + 0x3bc) = (char)(uVar62 >> 0x28);
                    FUN_10008645c();
                    FUN_10008645c(DVar14.unknown,uVar75);
                    FUN_10028e528(unaff_x22 + 0x7b0,unaff_x22 + 0x3af,
                                  unaff_x22 + 0x3af + (uVar62 >> 0x30 & 0xff),DVar14.unknown,uVar75)
                    ;
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    FUN_1000863a4(DVar13.unknown,uVar62);
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    uVar75 = (ulong)*(byte *)(unaff_x22 + 0x7b0);
                  }
                  else {
                    lVar63 = (long)iVar23;
                    if ((long)DVar13.unknown >> 0x20 < lVar63) {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad114);
                      (*pcVar70)();
                    }
                    FUN_10008645c();
                    FUN_10008645c(DVar14.unknown,uVar75);
                    FUN_10008645c(DVar14.unknown,uVar75);
                    FUN_10008645c(DVar13.unknown,uVar62);
                    FUN_10028f1c0(lVar63,(long)DVar13.unknown >> 0x20,uVar62 & 0x3fffffffffffffff,
                                  DVar14.unknown,uVar75);
                    uVar9 = (uint)lVar63;
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    FUN_1000863a4(DVar13.unknown,uVar62);
LAB_1003ab1bc:
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    FUN_1000863a4(DVar13.unknown,uVar62);
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    uVar75 = (ulong)uVar9;
                  }
                }
                else {
                  if (uVar24 == 2) {
                    uVar67 = *(undefined8 *)(DVar13.unknown + 0x10);
                    uVar54 = *(undefined8 *)(DVar13.unknown + 0x18);
                    FUN_10008645c();
                    FUN_10008645c(DVar14.unknown,uVar75);
                    FUN_10008645c(DVar14.unknown,uVar75);
                    _swift_retain(DVar13.unknown);
                    _swift_retain(uVar62 & 0x3fffffffffffffff);
                    FUN_10028f1c0(uVar67,uVar54,uVar62 & 0x3fffffffffffffff,DVar14.unknown,uVar75);
                    uVar9 = (uint)uVar67;
                    FUN_1000863a4(DVar14.unknown,uVar75);
                    _swift_release(DVar13.unknown);
                    _swift_release(uVar62 & 0x3fffffffffffffff);
                    goto LAB_1003ab1bc;
                  }
                  *(undefined8 *)(unaff_x22 + 0x3d1) = 0;
                  *puVar5 = 0;
                  FUN_10008645c();
                  FUN_10008645c(DVar14.unknown,uVar75);
                  FUN_10028e528(unaff_x22 + 0x7ac,puVar5,puVar5,DVar14.unknown,uVar75);
                  FUN_1000863a4(DVar14.unknown,uVar75);
                  FUN_1000863a4(DVar13.unknown,uVar62);
                  FUN_1000863a4(DVar14.unknown,uVar75);
                  FUN_1000863a4(DVar14.unknown,uVar75);
                  uVar75 = (ulong)*(byte *)(unaff_x22 + 0x7ac);
                }
                uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                uVar79 = *(undefined8 *)(unaff_x22 + 0x590);
                uVar67 = *(undefined8 *)(unaff_x22 + 0x588);
                lVar63 = *(long *)(unaff_x22 + 0x578);
                uVar83 = *(undefined8 *)(unaff_x22 + 0x570);
LAB_1003ab4d4:
                pcVar70 = *(code **)(lVar63 + 8);
                (*pcVar70)(uVar67,uVar83);
                (*pcVar70)(uVar79,uVar83);
LAB_1003ab4f0:
                FUN_100014e90(uVar54,FUN_10034cbe8);
                if ((uVar75 & 1) == 0) goto LAB_1003aae08;
              }
              else {
                plVar76 = *(long **)(unaff_x22 + 0x5f8);
                FUN_100009368(uVar67,plVar76,FUN_10034cbe8);
                lVar63 = *plVar76;
                iVar10 = (int)lVar68 + iVar10;
                _swift_getEnumCaseMultiPayload();
                if (iVar10 != 3) goto LAB_1003aa5f8;
                lVar68 = *(long *)(lVar68 + lVar64);
                FUN_100287c70();
                uVar75 = uVar62;
                FUN_100287c70();
                uVar9 = (uint)(uVar62 >> 0x20);
                uVar24 = uVar9 >> 0x1e;
                iVar23 = (int)lVar63;
                iVar10 = (int)((ulong)lVar63 >> 0x20);
                if (uVar9 >> 0x1e < 2) {
                  if (uVar24 == 0) {
                    uVar19 = uVar62 >> 0x30 & 0xff;
                  }
                  else {
                    if (SBORROW4(iVar10,iVar23)) {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0cc);
                      (*pcVar70)();
                    }
                    uVar19 = (ulong)(iVar10 - iVar23);
                  }
                }
                else if (uVar24 == 2) {
                  uVar19 = *(long *)(lVar63 + 0x18) - *(long *)(lVar63 + 0x10);
                  if (SBORROW8(*(long *)(lVar63 + 0x18),*(long *)(lVar63 + 0x10))) {
                    /* WARNING: Does not return */
                    pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0dc);
                    (*pcVar70)();
                  }
                }
                else {
                  uVar19 = 0;
                }
                uVar9 = (uint)(uVar75 >> 0x20);
                uVar53 = uVar9 >> 0x1e;
                if (1 < uVar9 >> 0x1e) {
                  if (uVar53 == 2) {
                    uVar59 = *(long *)(lVar68 + 0x18) - *(long *)(lVar68 + 0x10);
                    if (SBORROW8(*(long *)(lVar68 + 0x18),*(long *)(lVar68 + 0x10))) {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0e8);
                      (*pcVar70)();
                    }
                    goto joined_r0x0001003aaa68;
                  }
                  if (uVar19 == 0) goto LAB_1003aac40;
LAB_1003aabc0:
                  uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                  FUN_1000863a4();
                  FUN_1000863a4(lVar63,uVar62);
                  FUN_100014e90(uVar67,FUN_10034cbe8);
                  goto LAB_1003aae08;
                }
                if (uVar53 == 0) {
                  uVar59 = uVar75 >> 0x30 & 0xff;
                }
                else {
                  iVar10 = (int)((ulong)lVar68 >> 0x20);
                  if (SBORROW4(iVar10,(int)lVar68)) {
                    /* WARNING: Does not return */
                    pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0f8);
                    (*pcVar70)();
                  }
                  uVar59 = (ulong)(iVar10 - (int)lVar68);
                }
joined_r0x0001003aaa68:
                if (uVar19 != uVar59) goto LAB_1003aabc0;
                if (0 < (long)uVar19) {
                  if (1 < uVar24) {
                    if (uVar24 != 2) {
                      *(undefined8 *)(unaff_x22 + 0x358) = 0;
                      *puVar3 = 0;
                      FUN_10008645c();
                      FUN_10008645c(lVar68,uVar75);
                      FUN_10028e528(unaff_x22 + 0x7b2,puVar3,puVar3,lVar68,uVar75);
                      uVar54 = *(undefined8 *)(unaff_x22 + 0x620);
                      FUN_1000863a4(lVar68,uVar75);
                      FUN_1000863a4(lVar63,uVar62);
                      FUN_1000863a4(lVar68,uVar75);
                      FUN_1000863a4(lVar68,uVar75);
                      uVar75 = (ulong)*(byte *)(unaff_x22 + 0x7b2);
                      goto LAB_1003ab4f0;
                    }
                    uVar54 = *(undefined8 *)(lVar63 + 0x10);
                    uVar67 = *(undefined8 *)(lVar63 + 0x18);
                    FUN_10008645c();
                    FUN_10008645c(lVar68,uVar75);
                    FUN_10008645c(lVar68,uVar75);
                    _swift_retain(lVar63);
                    _swift_retain(uVar62 & 0x3fffffffffffffff);
                    FUN_10028f1c0(uVar54,uVar67,uVar62 & 0x3fffffffffffffff,lVar68,uVar75);
                    uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                    uVar9 = (uint)uVar54;
                    FUN_1000863a4(lVar68,uVar75);
                    _swift_release(lVar63);
                    _swift_release(uVar62 & 0x3fffffffffffffff);
LAB_1003ab34c:
                    FUN_1000863a4(lVar68,uVar75);
                    FUN_1000863a4(lVar63,uVar62);
                    FUN_1000863a4(lVar68,uVar75);
                    FUN_1000863a4(lVar68,uVar75);
                    FUN_100014e90(uVar67,FUN_10034cbe8);
                    if ((uVar9 & 1) == 0) goto LAB_1003aae08;
                    goto LAB_1003ab714;
                  }
                  if (uVar24 != 0) {
                    lVar64 = (long)iVar23;
                    if (lVar63 >> 0x20 < lVar64) {
                    /* WARNING: Does not return */
                      pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad110);
                      (*pcVar70)();
                    }
                    FUN_10008645c();
                    FUN_10008645c(lVar68,uVar75);
                    FUN_10008645c(lVar68,uVar75);
                    FUN_10008645c(lVar63,uVar62);
                    FUN_10028f1c0(lVar64,lVar63 >> 0x20,uVar62 & 0x3fffffffffffffff,lVar68,uVar75);
                    uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                    uVar9 = (uint)lVar64;
                    FUN_1000863a4(lVar68,uVar75);
                    FUN_1000863a4(lVar63,uVar62);
                    goto LAB_1003ab34c;
                  }
                  *(char *)(unaff_x22 + 0x302) = (char)lVar63;
                  *(char *)(unaff_x22 + 0x303) = (char)((ulong)lVar63 >> 8);
                  *(char *)(unaff_x22 + 0x304) = (char)((ulong)lVar63 >> 0x10);
                  *(char *)(unaff_x22 + 0x305) = (char)((ulong)lVar63 >> 0x18);
                  *(char *)(unaff_x22 + 0x306) = (char)((ulong)lVar63 >> 0x20);
                  *(char *)(unaff_x22 + 0x307) = (char)((ulong)lVar63 >> 0x28);
                  *(char *)(unaff_x22 + 0x308) = (char)((ulong)lVar63 >> 0x30);
                  *(char *)(unaff_x22 + 0x309) = (char)((ulong)lVar63 >> 0x38);
                  *(char *)(unaff_x22 + 0x30a) = (char)uVar62;
                  *(char *)(unaff_x22 + 0x30b) = (char)(uVar62 >> 8);
                  *(char *)(unaff_x22 + 0x30c) = (char)(uVar62 >> 0x10);
                  *(char *)(unaff_x22 + 0x30d) = (char)(uVar62 >> 0x18);
                  *(char *)(unaff_x22 + 0x30e) = (char)(uVar62 >> 0x20);
                  *(char *)(unaff_x22 + 0x30f) = (char)(uVar62 >> 0x28);
                  FUN_10008645c();
                  FUN_10008645c(lVar68,uVar75);
                  FUN_10028e528(unaff_x22 + 0x3d9,unaff_x22 + 0x302,
                                unaff_x22 + 0x302 + (uVar62 >> 0x30 & 0xff),lVar68,uVar75);
                  uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                  FUN_1000863a4(lVar68,uVar75);
                  FUN_1000863a4(lVar63,uVar62);
                  FUN_1000863a4(lVar68,uVar75);
                  FUN_1000863a4(lVar68,uVar75);
                  bVar73 = *(byte *)(unaff_x22 + 0x3d9);
                  FUN_100014e90(uVar67,FUN_10034cbe8);
                  goto joined_r0x0001003aabb4;
                }
LAB_1003aac40:
                uVar67 = *(undefined8 *)(unaff_x22 + 0x620);
                FUN_1000863a4();
                FUN_1000863a4(lVar63,uVar62);
LAB_1003aae8c:
                FUN_100014e90(uVar67,FUN_10034cbe8);
              }
LAB_1003ab714:
              lVar64 = *(long *)(unaff_x22 + 0x750);
              lVar68 = *(long *)(unaff_x22 + 0x6b8);
              uVar67 = *(undefined8 *)(unaff_x22 + 0x638);
              FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x630),FUN_10034cc84);
              FUN_100014e90(uVar67,FUN_10034cc84);
              lVar63 = DAT_100772c80;
              lVar68 = *(long *)(lVar68 + *(int *)(lVar64 + 0x34));
              _swift_bridgeObjectRetain(lVar68);
              if (lVar63 != -1) {
                _swift_once(&DAT_100772c80,FUN_100386ed8);
              }
              uVar83 = DAT_1007835a8;
              uVar79 = DAT_1007835a0;
              uVar54 = DAT_100783598;
              uVar67 = DAT_100783590;
              lVar63 = lVar68;
              FUN_100333d48();
              if (lVar63 == 0) {
                _swift_bridgeObjectRelease(lVar68);
                lVar64 = 0;
                uVar62 = 0;
                uVar26 = 0;
                uVar85 = 0;
              }
              else {
                _swift_bridgeObjectRetain(lVar68);
                _swift_unknownObjectRetain(uVar67);
                uVar85 = *(undefined8 *)(lVar68 + 0x20);
                *(undefined8 *)(unaff_x22 + 0x1e0) = *(undefined8 *)(lVar68 + 0x28);
                *puVar61 = uVar85;
                uVar26 = *(undefined8 *)(lVar68 + 0x38);
                uVar85 = *(undefined8 *)(lVar68 + 0x30);
                uVar28 = *(undefined8 *)(lVar68 + 0x48);
                uVar27 = *(undefined8 *)(lVar68 + 0x40);
                uVar30 = *(undefined8 *)(lVar68 + 0x58);
                uVar29 = *(undefined8 *)(lVar68 + 0x50);
                *(undefined8 *)(unaff_x22 + 0x218) = *(undefined8 *)(lVar68 + 0x60);
                *(undefined8 *)(unaff_x22 + 0x200) = uVar28;
                *(undefined8 *)(unaff_x22 + 0x1f8) = uVar27;
                *(undefined8 *)(unaff_x22 + 0x210) = uVar30;
                *(undefined8 *)(unaff_x22 + 0x208) = uVar29;
                *(undefined8 *)(unaff_x22 + 0x1f0) = uVar26;
                *(undefined8 *)(unaff_x22 + 0x1e8) = uVar85;
                lVar72 = 0x68;
                lVar80 = 1;
                while( true ) {
                  lVar64 = *(long *)(unaff_x22 + 0x200);
                  uVar62 = *(ulong *)(unaff_x22 + 0x208);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x210);
                  uVar85 = *(undefined8 *)(unaff_x22 + 0x218);
                  uVar75 = *(ulong *)(unaff_x22 + 0x1d8);
                  FUN_10034dfa0(uVar75,*(undefined8 *)(unaff_x22 + 0x1e0),
                                *(undefined8 *)(unaff_x22 + 0x1e8),
                                *(undefined8 *)(unaff_x22 + 0x1f0),uVar67,uVar54,uVar79,uVar83);
                  if ((uVar75 & 1) != 0) break;
                  if (lVar63 == lVar80) {
                    _swift_bridgeObjectRelease_n(lVar68,2);
                    _swift_unknownObjectRelease(uVar67);
                    lVar64 = 0;
                    uVar62 = 0;
                    uVar26 = 0;
                    uVar85 = 0;
                    goto LAB_1003ab8c8;
                  }
                  puVar55 = (undefined8 *)(lVar68 + lVar72);
                  uVar85 = *puVar55;
                  *(undefined8 *)(unaff_x22 + 0x1e0) = puVar55[1];
                  *puVar61 = uVar85;
                  uVar26 = puVar55[3];
                  uVar85 = puVar55[2];
                  uVar28 = puVar55[5];
                  uVar27 = puVar55[4];
                  uVar30 = puVar55[7];
                  uVar29 = puVar55[6];
                  *(undefined8 *)(unaff_x22 + 0x218) = puVar55[8];
                  *(undefined8 *)(unaff_x22 + 0x200) = uVar28;
                  *(undefined8 *)(unaff_x22 + 0x1f8) = uVar27;
                  *(undefined8 *)(unaff_x22 + 0x210) = uVar30;
                  *(undefined8 *)(unaff_x22 + 0x208) = uVar29;
                  *(undefined8 *)(unaff_x22 + 0x1f0) = uVar26;
                  *(undefined8 *)(unaff_x22 + 0x1e8) = uVar85;
                  lVar72 = lVar72 + 0x48;
                  bVar8 = SCARRY8(lVar80,1);
                  lVar80 = lVar80 + 1;
                  if (bVar8) {
                    /* WARNING: Does not return */
                    pcVar70 = (code *)SoftwareBreakpoint(1,0x1003acd08);
                    (*pcVar70)();
                  }
                }
                FUN_1003414fc(puVar61);
                _swift_bridgeObjectRelease(lVar68);
                _swift_unknownObjectRelease(uVar67);
                _swift_unknownObjectRetain(lVar64);
                FUN_100341570(puVar61);
                _swift_bridgeObjectRelease(lVar68);
              }
LAB_1003ab8c8:
              uVar83 = DAT_1007835a8;
              uVar79 = DAT_1007835a0;
              uVar54 = DAT_100783598;
              uVar67 = DAT_100783590;
              uVar75 = uVar71;
              FUN_100333d48();
              if (uVar75 == 0) {
                lVar68 = 0;
                uVar28 = 0;
                uVar27 = 0;
                uVar29 = 0;
                if (lVar64 != 0) goto LAB_1003aba1c;
LAB_1003ab9b0:
                lVar63 = lVar68;
                if (lVar68 == 0) {
                  FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6b8),FUN_100344010);
                  goto LAB_1003ac15c;
                }
LAB_1003aba8c:
                _swift_unknownObjectRelease(lVar64);
                _swift_unknownObjectRelease(lVar63);
                goto LAB_1003aae2c;
              }
              _swift_bridgeObjectRetain(uVar71);
              _swift_unknownObjectRetain(uVar67);
              uVar27 = *(undefined8 *)(uVar71 + 0x20);
              *(undefined8 *)(unaff_x22 + 0x108) = *(undefined8 *)(uVar71 + 0x28);
              *(undefined8 *)(unaff_x22 + 0x100) = uVar27;
              uVar28 = *(undefined8 *)(uVar71 + 0x38);
              uVar27 = *(undefined8 *)(uVar71 + 0x30);
              uVar30 = *(undefined8 *)(uVar71 + 0x48);
              uVar29 = *(undefined8 *)(uVar71 + 0x40);
              uVar32 = *(undefined8 *)(uVar71 + 0x58);
              uVar31 = *(undefined8 *)(uVar71 + 0x50);
              *(undefined8 *)(unaff_x22 + 0x140) = *(undefined8 *)(uVar71 + 0x60);
              *(undefined8 *)(unaff_x22 + 0x128) = uVar30;
              *(undefined8 *)(unaff_x22 + 0x120) = uVar29;
              *(undefined8 *)(unaff_x22 + 0x138) = uVar32;
              *(undefined8 *)(unaff_x22 + 0x130) = uVar31;
              *(undefined8 *)(unaff_x22 + 0x118) = uVar28;
              *(undefined8 *)(unaff_x22 + 0x110) = uVar27;
              lVar63 = 0x68;
              uVar19 = 1;
              while( true ) {
                lVar68 = *(long *)(unaff_x22 + 0x128);
                uVar28 = *(undefined8 *)(unaff_x22 + 0x130);
                uVar27 = *(undefined8 *)(unaff_x22 + 0x138);
                uVar29 = *(undefined8 *)(unaff_x22 + 0x140);
                uVar59 = *(ulong *)(unaff_x22 + 0x100);
                FUN_10034dfa0(uVar59,*(undefined8 *)(unaff_x22 + 0x108),
                              *(undefined8 *)(unaff_x22 + 0x110),*(undefined8 *)(unaff_x22 + 0x118),
                              uVar67,uVar54,uVar79,uVar83);
                if ((uVar59 & 1) != 0) break;
                if (uVar75 == uVar19) {
                  _swift_unknownObjectRelease(uVar67);
                  _swift_bridgeObjectRelease(uVar71);
                  lVar68 = 0;
                  uVar28 = 0;
                  uVar27 = 0;
                  uVar29 = 0;
                  goto joined_r0x0001003ab9e8;
                }
                puVar55 = (undefined8 *)(uVar71 + lVar63);
                uVar27 = *puVar55;
                *(undefined8 *)(unaff_x22 + 0x108) = puVar55[1];
                *(undefined8 *)(unaff_x22 + 0x100) = uVar27;
                uVar28 = puVar55[3];
                uVar27 = puVar55[2];
                uVar30 = puVar55[5];
                uVar29 = puVar55[4];
                uVar32 = puVar55[7];
                uVar31 = puVar55[6];
                *(undefined8 *)(unaff_x22 + 0x140) = puVar55[8];
                *(undefined8 *)(unaff_x22 + 0x128) = uVar30;
                *(undefined8 *)(unaff_x22 + 0x120) = uVar29;
                *(undefined8 *)(unaff_x22 + 0x138) = uVar32;
                *(undefined8 *)(unaff_x22 + 0x130) = uVar31;
                *(undefined8 *)(unaff_x22 + 0x118) = uVar28;
                *(undefined8 *)(unaff_x22 + 0x110) = uVar27;
                lVar63 = lVar63 + 0x48;
                bVar8 = SCARRY8(uVar19,1);
                uVar19 = uVar19 + 1;
                if (bVar8) {
                    /* WARNING: Does not return */
                  pcVar70 = (code *)SoftwareBreakpoint(1,0x1003acd0c);
                  (*pcVar70)();
                }
              }
              FUN_1003414fc(unaff_x22 + 0x100);
              _swift_unknownObjectRelease(uVar67);
              _swift_unknownObjectRetain(lVar68);
              FUN_100341570(unaff_x22 + 0x100);
              _swift_bridgeObjectRelease(uVar71);
joined_r0x0001003ab9e8:
              if (lVar64 == 0) goto LAB_1003ab9b0;
LAB_1003aba1c:
              lVar63 = 0;
              if (lVar68 == 0) goto LAB_1003aba8c;
              uVar67 = *(undefined8 *)(unaff_x22 + 0x6b8);
              FUN_10034e458(uVar62,uVar26,uVar85,uVar28,uVar27,uVar29);
              _swift_unknownObjectRelease(lVar68);
              _swift_unknownObjectRelease(lVar64);
              FUN_100014e90(uVar67,FUN_100344010);
              if ((uVar62 & 1) != 0) {
LAB_1003ac15c:
                _swift_bridgeObjectRelease(lVar12);
                goto LAB_1003abaf0;
              }
            }
            else {
LAB_1003aae2c:
              FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6b8),FUN_100344010);
            }
            lVar63 = lVar74;
          } while (lVar74 != lVar11);
          _swift_bridgeObjectRelease(lVar12);
        }
        uVar62 = *(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0);
        FUN_100410dbc(uVar62,*(undefined8 *)(unaff_x22 + 0x6c0));
        if ((uVar62 & 1) == 0) {
          lVar63 = *(long *)(unaff_x22 + 0x6a0);
          lVar11 = *(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0);
          FUN_100009368(*(long *)(unaff_x22 + 0x6c0) +
                        (long)*(int *)(*(long *)(unaff_x22 + 0x750) + 0x28),
                        *(undefined8 *)(unaff_x22 + 0x628),FUN_10034cc84);
          puVar55 = (undefined8 *)(lVar11 + *(int *)(lVar63 + 0x18));
          uVar67 = *puVar55;
          *(undefined8 *)(unaff_x22 + 0x368) = puVar55[1];
          *(undefined8 *)(unaff_x22 + 0x360) = uVar67;
          uVar54 = puVar55[3];
          uVar67 = puVar55[2];
          uVar83 = puVar55[5];
          uVar79 = puVar55[4];
          uVar26 = puVar55[7];
          uVar85 = puVar55[6];
          *(undefined1 *)(unaff_x22 + 0x3a0) = *(undefined1 *)(puVar55 + 8);
          *(undefined8 *)(unaff_x22 + 0x388) = uVar83;
          *(undefined8 *)(unaff_x22 + 0x380) = uVar79;
          *(undefined8 *)(unaff_x22 + 0x398) = uVar26;
          *(undefined8 *)(unaff_x22 + 0x390) = uVar85;
          *(undefined8 *)(unaff_x22 + 0x378) = uVar54;
          *(undefined8 *)(unaff_x22 + 0x370) = uVar67;
          puVar55 = (undefined8 *)(lVar11 + *(int *)(lVar63 + 0x14));
          uVar67 = *puVar55;
          uVar79 = puVar55[1];
          uVar54 = puVar55[2];
          uVar83 = puVar55[3];
          puVar55 = (undefined8 *)(lVar11 + *(int *)(lVar63 + 0x1c));
          uVar26 = puVar55[1];
          uVar85 = *puVar55;
          uVar28 = puVar55[3];
          uVar27 = puVar55[2];
          uVar29 = puVar55[4];
          uVar31 = puVar55[7];
          uVar30 = puVar55[6];
          *(undefined8 *)(unaff_x22 + 0x408) = puVar55[5];
          *(undefined8 *)(unaff_x22 + 0x400) = uVar29;
          *(undefined8 *)(unaff_x22 + 0x418) = uVar31;
          *(undefined8 *)(unaff_x22 + 0x410) = uVar30;
          *(undefined8 *)(unaff_x22 + 1000) = uVar26;
          *puVar1 = uVar85;
          *(undefined8 *)(unaff_x22 + 0x3f8) = uVar28;
          *(undefined8 *)(unaff_x22 + 0x3f0) = uVar27;
          _swift_unknownObjectRetain(uVar67);
          FUN_10026ac84(puVar1);
          FUN_1003d7374(unaff_x22 + 0x420,puVar1);
          uVar85 = *(undefined8 *)(unaff_x22 + 0x560);
          FUN_10026ac50(puVar1);
          FUN_1003a82c0(uVar85,uVar67,uVar79,uVar54,uVar83,unaff_x22 + 0x420,thunk_FUN_100397824,
                        thunk_FUN_100397840,thunk_FUN_10039785c,thunk_FUN_100397878);
          uVar79 = *(undefined8 *)(unaff_x22 + 0x628);
          uVar54 = *(undefined8 *)(unaff_x22 + 0x5f0);
          uVar83 = *(undefined8 *)(unaff_x22 + 0x5e8);
          uVar85 = *(undefined8 *)(unaff_x22 + 0x568);
          uVar26 = *(undefined8 *)(unaff_x22 + 0x560);
          FUN_10026ac50(unaff_x22 + 0x420);
          FUN_100014e4c(uVar26,uVar85,FUN_100370c14);
          FUN_100009368(uVar79,uVar54,FUN_10034cbe8);
          _swift_getEnumCaseMultiPayload(uVar54,uVar83);
          iVar10 = (int)uVar54;
          if (iVar10 < 2) {
            if (iVar10 == 0) {
              uVar85 = *(undefined8 *)(unaff_x22 + 0x628);
              uVar54 = *(undefined8 *)(unaff_x22 + 0x5d0);
              lVar11 = *(long *)(unaff_x22 + 0x5c8);
              uVar79 = *(undefined8 *)(unaff_x22 + 0x5c0);
              uVar83 = *(undefined8 *)(unaff_x22 + 0x568);
              (**(code **)(lVar11 + 0x20))(uVar54,*(undefined8 *)(unaff_x22 + 0x5f0),uVar79);
              uVar62 = unaff_x22 + 0x360;
              FUN_100371c6c(uVar62,uVar83);
            }
            else {
              uVar85 = *(undefined8 *)(unaff_x22 + 0x628);
              uVar54 = *(undefined8 *)(unaff_x22 + 0x5a8);
              lVar11 = *(long *)(unaff_x22 + 0x5a0);
              uVar79 = *(undefined8 *)(unaff_x22 + 0x598);
              uVar83 = *(undefined8 *)(unaff_x22 + 0x568);
              (**(code **)(lVar11 + 0x20))(uVar54,*(undefined8 *)(unaff_x22 + 0x5f0),uVar79);
              uVar62 = unaff_x22 + 0x360;
              FUN_100371c90(uVar62,uVar83);
            }
            (**(code **)(lVar11 + 8))(uVar54,uVar79);
            FUN_100014e90(uVar83,FUN_100370c14);
            _swift_unknownObjectRelease(uVar67);
            FUN_100014e90(uVar85,FUN_10034cc84);
joined_r0x0001003ac080:
            if ((uVar62 & 1) != 0) {
              *(undefined8 *)(unaff_x22 + 0x778) = 0;
              uVar54 = *(undefined8 *)(unaff_x22 + 0x6d8);
              uVar67 = *(undefined8 *)(unaff_x22 + 0x6c0);
              uVar79 = *(undefined8 *)(unaff_x22 + 0x6b0);
              puVar61 = *(undefined8 **)(unaff_x22 + 0x670);
              lVar11 = *(long *)(unaff_x22 + 0x660);
              FUN_100009368(*(undefined8 *)(unaff_x22 + 0x690),puVar61,FUN_100413790);
              FUN_100009368(uVar67,uVar54,FUN_100344010);
              uVar67 = *puVar61;
              *(undefined8 *)(unaff_x22 + 0x4c0) = uVar67;
              FUN_100009368((long)puVar61 + (long)*(int *)(lVar11 + 0x14),uVar79,FUN_100344010);
              _swift_bridgeObjectRetain(uVar67);
              FUN_100411220();
              uVar67 = *(undefined8 *)(*(long *)(unaff_x22 + 0x4c0) + 0x10);
              FUN_100411290(unaff_x22,uVar67);
              FUN_1004112f0(unaff_x22,uVar67,uVar79);
              FUN_100003668(unaff_x22);
              FUN_100009368(uVar54,uVar79,FUN_100344010);
              FUN_100411220(unaff_x22);
              uVar67 = *(undefined8 *)(*(long *)(unaff_x22 + 0x4c0) + 0x10);
              FUN_100411290(unaff_x22,uVar67);
              FUN_1004112f0(unaff_x22,uVar67,uVar79);
              FUN_100003668();
              FUN_100014e90(uVar54,FUN_100344010);
              FUN_100014e90(puVar61,FUN_100413790);
              lVar12 = *(long *)(unaff_x22 + 0x4c0);
              *(long *)(unaff_x22 + 0x780) = lVar12;
              lVar11 = lVar12;
              thunk_FUN_100333d48();
              if (lVar11 == 0) {
                    /* WARNING: Does not return */
                pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad130);
                (*pcVar70)();
              }
              iVar10 = *(int *)(unaff_x22 + 0x798);
              lVar11 = *(long *)(unaff_x22 + 0x4e8);
              puVar18 = &DAT_1007751d0;
              FUN_1001be828();
              *(undefined4 *)(unaff_x22 + 0x7a8) = *(undefined4 *)(puVar18 + 0x24);
              plVar20 = (long *)(ulong)DAT_1007751dc;
              _swift_task_alloc();
              *(long **)(unaff_x22 + 0x788) = plVar20;
              *plVar20 = unaff_x22;
              plVar20[1] = (long)FUN_1003ad134;
              if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar25) {
                FUN_1003b0c1c(lVar11 + iVar10,lVar12);
                return;
              }
              goto LAB_1003ad130;
            }
          }
          else {
            if (iVar10 == 2) {
              uVar85 = *(undefined8 *)(unaff_x22 + 0x628);
              uVar79 = *(undefined8 *)(unaff_x22 + 0x580);
              lVar11 = *(long *)(unaff_x22 + 0x578);
              uVar54 = *(undefined8 *)(unaff_x22 + 0x570);
              uVar83 = *(undefined8 *)(unaff_x22 + 0x568);
              (**(code **)(lVar11 + 0x20))(uVar79,*(undefined8 *)(unaff_x22 + 0x5f0),uVar54);
              uVar62 = unaff_x22 + 0x360;
              FUN_1003720b8(uVar62,uVar83);
              (**(code **)(lVar11 + 8))(uVar79,uVar54);
              FUN_100014e90(uVar83,FUN_100370c14);
              _swift_unknownObjectRelease(uVar67);
              FUN_100014e90(uVar85,FUN_10034cc84);
              goto joined_r0x0001003ac080;
            }
            uVar54 = **(undefined8 **)(unaff_x22 + 0x5f0);
            FUN_10026ac84(puVar1);
            puVar55 = puVar1;
            FUN_10034c930(puVar1);
            FUN_10026ac50(puVar1);
            if ((*(byte *)(unaff_x22 + 0x3a0) & 1) != 0) {
              uVar62 = *(ulong *)(unaff_x22 + 0x360);
              uVar85 = *(undefined8 *)(unaff_x22 + 0x368);
              uVar79 = *(undefined8 *)(unaff_x22 + 0x558);
              uVar83 = *(undefined8 *)(unaff_x22 + 0x550);
              FUN_100009368(*(undefined8 *)(unaff_x22 + 0x568),uVar79,FUN_100370c14);
              _swift_getEnumCaseMultiPayload(uVar79,uVar83);
              uVar83 = *(undefined8 *)(unaff_x22 + 0x558);
              iVar10 = (int)uVar79;
              if (iVar10 < 2) {
                if (iVar10 == 0) {
                  uVar79 = *(undefined8 *)(unaff_x22 + 0x548);
                  lVar11 = *(long *)(unaff_x22 + 0x540);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x538);
                  (**(code **)(lVar11 + 0x20))(uVar79,uVar83,uVar26);
                  FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
                  puVar18 = &DAT_100774068;
                  puVar21 = PTR_typeMetadataAccessor_1006ff058;
                  puVar22 = 
                  PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050;
                }
                else {
                  uVar79 = *(undefined8 *)(unaff_x22 + 0x530);
                  lVar11 = *(long *)(unaff_x22 + 0x528);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x520);
                  (**(code **)(lVar11 + 0x20))(uVar79,uVar83,uVar26);
                  FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
                  puVar18 = &DAT_100774060;
                  puVar21 = PTR_typeMetadataAccessor_1006febc8;
                  puVar22 = PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0;
                }
              }
              else if (iVar10 == 2) {
                uVar79 = *(undefined8 *)(unaff_x22 + 0x518);
                lVar11 = *(long *)(unaff_x22 + 0x510);
                uVar26 = *(undefined8 *)(unaff_x22 + 0x508);
                (**(code **)(lVar11 + 0x20))(uVar79,uVar83,uVar26);
                FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
                puVar18 = &DAT_100774058;
                puVar21 = PTR_typeMetadataAccessor_1006febe8;
                puVar22 = PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0;
              }
              else {
                uVar79 = *(undefined8 *)(unaff_x22 + 0x500);
                lVar11 = *(long *)(unaff_x22 + 0x4f8);
                uVar26 = *(undefined8 *)(unaff_x22 + 0x4f0);
                (**(code **)(lVar11 + 0x20))(uVar79,uVar83,uVar26);
                FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
                puVar18 = &DAT_100774050;
                puVar21 = PTR_typeMetadataAccessor_1006fec08;
                puVar22 = PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00;
              }
              FUN_100002a04(puVar18,puVar21,puVar22);
              thunk_FUN_10028d564(uVar62,uVar85,uVar79,puVar55,uVar54,uVar26,puVar18);
              FUN_10033aa7c(unaff_x22 + 0x360,FUN_10033aac8);
              (**(code **)(lVar11 + 8))(uVar79,uVar26);
              uVar54 = *(undefined8 *)(unaff_x22 + 0x628);
              FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x568),FUN_100370c14);
              _swift_unknownObjectRelease(uVar67);
              FUN_100014e90(uVar54,FUN_10034cc84);
              goto joined_r0x0001003ac080;
            }
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x568),FUN_100370c14);
            uVar54 = *(undefined8 *)(unaff_x22 + 0x628);
            _swift_unknownObjectRelease(uVar67);
            FUN_100014e90(uVar54,FUN_10034cc84);
          }
          pcVar70 = *(code **)(unaff_x22 + 0x4d8);
          if (pcVar70 != (code *)0x0) {
            uVar67 = *(undefined8 *)(unaff_x22 + 0x6c0);
            plVar76 = *(long **)(unaff_x22 + 0x698);
            uVar54 = *(undefined8 *)(unaff_x22 + 0x648);
            uVar79 = *(undefined8 *)(unaff_x22 + 0x640);
            FUN_100009368(*(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0),uVar54,
                          FUN_100344010);
            FUN_10023643c(uVar54,uVar79,&DAT_100774750);
            _swift_bridgeObjectRetain_n(lVar12,2);
            FUN_10040e9cc(uVar79);
            FUN_10024dacc(uVar54,&DAT_100774750);
            _swift_bridgeObjectRelease(lVar12);
            FUN_100009368(uVar67,plVar76,FUN_100344010);
            lVar11 = 0;
            FUN_1003f25d0();
            *(long *)((long)plVar76 + (long)*(int *)(lVar11 + 0x14)) = lVar12;
            uVar67 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(plVar76,uVar67,4);
            (*pcVar70)(plVar76);
            goto LAB_1003abf18;
          }
        }
        else {
LAB_1003abaf0:
          pcVar70 = *(code **)(unaff_x22 + 0x4d8);
          if (pcVar70 != (code *)0x0) {
            uVar67 = *(undefined8 *)(unaff_x22 + 0x6c0);
            plVar76 = *(long **)(unaff_x22 + 0x698);
            uVar54 = *(undefined8 *)(unaff_x22 + 0x648);
            uVar79 = *(undefined8 *)(unaff_x22 + 0x640);
            FUN_100009368(*(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0),uVar54,
                          FUN_100344010);
            FUN_10023643c(uVar54,uVar79,&DAT_100774750);
            _swift_bridgeObjectRetain_n(lVar12,2);
            FUN_10040e9cc(uVar79);
            FUN_10024dacc(uVar54,&DAT_100774750);
            _swift_bridgeObjectRelease(lVar12);
            lVar11 = 0;
            FUN_1003f25e4();
            FUN_100009368(uVar67,(long)plVar76 + (long)*(int *)(lVar11 + 0x14),FUN_100344010);
            *plVar76 = lVar12;
            uVar67 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(plVar76,uVar67,10);
            (*pcVar70)(plVar76);
LAB_1003abf18:
            FUN_100014e90(plVar76,FUN_1003f04d4);
          }
        }
LAB_1003abf2c:
        uVar62 = 0;
        lVar11 = *(long *)(unaff_x22 + 0x770);
        lVar12 = *(long *)(unaff_x22 + 0x760);
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6c0));
        if (lVar11 == lVar12) goto LAB_1003ac3cc;
        lVar11 = *(long *)(unaff_x22 + 0x770);
        *(long *)(unaff_x22 + 0x770) = lVar11 + 1;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar70 = (code *)SoftwareBreakpoint(1,0x1003ad0c8);
          (*pcVar70)();
        }
      } while( true );
    }
    goto LAB_1003ac3d0;
  }
  _swift_bridgeObjectRelease(lVar12);
  goto LAB_1003ac3d8;
LAB_1003ac3cc:
  lVar12 = *(long *)(unaff_x22 + 0x758);
LAB_1003ac3d0:
  _swift_bridgeObjectRelease(lVar12);
LAB_1003ac3d8:
  lVar12 = *(long *)(unaff_x22 + 0x738);
  _swift_bridgeObjectRetain(*(undefined8 *)(unaff_x22 + 0x748));
  lVar11 = 0;
  thunk_FUN_10035c628();
  *(long *)(unaff_x22 + 0x490) = lVar11;
  if (*(long *)(lVar12 + 0x10) != 0) {
    lVar12 = *(long *)(unaff_x22 + 0x748);
    uVar67 = *(undefined8 *)(unaff_x22 + 0x738);
    _swift_bridgeObjectRetain(lVar12);
    _swift_bridgeObjectRetain(uVar67);
    FUN_1003d8bf4();
    uVar67 = *(undefined8 *)(unaff_x22 + 0x748);
    lVar63 = *(long *)(unaff_x22 + 0x738);
    if ((uVar62 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar63);
      _swift_bridgeObjectRelease(uVar67);
    }
    else {
      lVar74 = *(long *)(*(long *)(lVar63 + 0x38) + lVar12 * 8);
      _swift_bridgeObjectRetain(lVar74);
      _swift_bridgeObjectRelease(lVar63);
      _swift_bridgeObjectRelease(uVar67);
      lVar12 = lVar11;
      thunk_FUN_100333d48();
      if (lVar12 == 0) {
        _swift_bridgeObjectRelease(lVar11);
        *plVar20 = lVar74;
      }
      else {
        FUN_10040ee78(lVar74);
      }
    }
  }
  lVar11 = *(long *)(unaff_x22 + 0x740);
  if (*(long *)(lVar11 + 0x10) != 0) {
    lVar12 = *(long *)(unaff_x22 + 0x748);
    _swift_bridgeObjectRetain(lVar12);
    _swift_bridgeObjectRetain(lVar11);
    FUN_1003d8bf4();
    uVar67 = *(undefined8 *)(unaff_x22 + 0x748);
    lVar11 = *(long *)(unaff_x22 + 0x740);
    if ((uVar62 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar11);
      _swift_bridgeObjectRelease(uVar67);
    }
    else {
      lVar63 = *(long *)(*(long *)(lVar11 + 0x38) + lVar12 * 8);
      _swift_bridgeObjectRetain(lVar63);
      _swift_bridgeObjectRelease(lVar11);
      _swift_bridgeObjectRelease(uVar67);
      lVar12 = *plVar20;
      lVar11 = lVar12;
      thunk_FUN_100333d48();
      if (lVar11 == 0) {
        _swift_bridgeObjectRelease(lVar12);
        *plVar20 = lVar63;
      }
      else {
        FUN_10040ee78(lVar63);
      }
    }
  }
  uVar67 = *(undefined8 *)(unaff_x22 + 0x748);
  lVar12 = *(long *)(unaff_x22 + 0x490);
  lVar11 = lVar12;
  thunk_FUN_100333d48();
  _swift_bridgeObjectRelease(uVar67);
  if (lVar11 == 0) {
    _swift_bridgeObjectRelease(lVar12);
  }
  else {
    lVar11 = *(long *)(unaff_x22 + 0x4d8);
    *(long *)(unaff_x22 + 0x498) = lVar12;
    FUN_1004103ec(*(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0));
    if (lVar11 != 0) {
      puVar55 = *(undefined8 **)(unaff_x22 + 0x698);
      uVar67 = *(undefined8 *)(unaff_x22 + 0x648);
      uVar54 = *(undefined8 *)(unaff_x22 + 0x640);
      pcVar70 = *(code **)(unaff_x22 + 0x4d8);
      uVar79 = *(undefined8 *)(unaff_x22 + 0x498);
      uVar83 = **(undefined8 **)(unaff_x22 + 0x690);
      FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0),
                    uVar67,FUN_100344010);
      FUN_10023643c(uVar67,uVar54,&DAT_100774750);
      _swift_bridgeObjectRetain_n(uVar83,2);
      FUN_10040e9cc(uVar54);
      FUN_10024dacc(uVar67,&DAT_100774750);
      _swift_bridgeObjectRelease(uVar83);
      *puVar55 = uVar83;
      puVar55[1] = uVar79;
      uVar67 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(puVar55,uVar67,7);
      _swift_bridgeObjectRetain(uVar79);
      (*pcVar70)(puVar55);
      FUN_100014e90(puVar55,FUN_1003f04d4);
    }
    lVar11 = *(long *)(unaff_x22 + 0x498);
    if (*(long *)(lVar11 + 0x10) == 0) {
      _swift_bridgeObjectRelease();
    }
    else {
      uVar62 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0x6a8) + 0x50);
      uVar62 = uVar62 + 0x20 & (uVar62 ^ 0xffffffffffffffff);
      uVar71 = *(long *)(lVar11 + 0x10) - 1;
      do {
        if (*(ulong *)(lVar11 + 0x10) <= uVar71) {
                    /* WARNING: Does not return */
          pcVar70 = (code *)SoftwareBreakpoint(1,0x1003accbc);
          (*pcVar70)();
        }
        uVar67 = *(undefined8 *)(unaff_x22 + 0x6d0);
        uVar75 = *(ulong *)(unaff_x22 + 0x690);
        uVar54 = *(undefined8 *)(unaff_x22 + 0x4e0);
        uVar79 = *(undefined8 *)(unaff_x22 + 0x4d8);
        lVar12 = *(long *)(*(long *)(unaff_x22 + 0x6a8) + 0x48);
        FUN_100009368(lVar11 + uVar62 + lVar12 * uVar71,uVar67,FUN_100344010);
        FUN_1003b81dc(uVar75,uVar67,uVar79,uVar54);
        if ((uVar75 & 1) == 0) {
          uVar67 = *(undefined8 *)(unaff_x22 + 0x6c8);
          puVar65 = *(ulong **)(unaff_x22 + 0x680);
          lVar63 = *(long *)(unaff_x22 + 0x660);
          FUN_100009368(*(undefined8 *)(unaff_x22 + 0x690),puVar65,FUN_100413790);
          lVar63 = (long)*(int *)(lVar63 + 0x14);
          FUN_100009368((long)puVar65 + lVar63,uVar67,FUN_100344010);
          uVar59 = *puVar65;
          uVar75 = uVar59;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar19 = uVar59;
          if ((uVar75 & 1) == 0) {
            uVar19 = 0;
            thunk_FUN_1003355e4(0,*(long *)(uVar59 + 0x10) + 1,1,uVar59);
          }
          uVar75 = *(ulong *)(uVar19 + 0x10);
          uVar59 = uVar19;
          if (*(ulong *)(uVar19 + 0x18) >> 1 <= uVar75) {
            uVar59 = (ulong)(1 < *(ulong *)(uVar19 + 0x18));
            thunk_FUN_1003355e4(uVar59,uVar75 + 1,1,uVar19);
          }
          uVar54 = *(undefined8 *)(unaff_x22 + 0x6d0);
          uVar67 = *(undefined8 *)(unaff_x22 + 0x6c8);
          puVar81 = *(ulong **)(unaff_x22 + 0x680);
          uVar79 = *(undefined8 *)(unaff_x22 + 0x678);
          *(ulong *)(uVar59 + 0x10) = uVar75 + 1;
          FUN_100014e4c(uVar67,uVar59 + uVar62 + uVar75 * lVar12,FUN_100344010);
          *puVar81 = uVar59;
          FUN_1003ba258(uVar54,(long)puVar65 + lVar63);
          FUN_100009368(puVar81,uVar79,FUN_100413790);
          uVar59 = *(ulong *)(unaff_x22 + 0x4b8);
          uVar75 = uVar59;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar19 = uVar59;
          if ((uVar75 & 1) == 0) {
            uVar19 = 0;
            FUN_100335850(0,*(long *)(uVar59 + 0x10) + 1,1,uVar59);
          }
          uVar75 = *(ulong *)(uVar19 + 0x10);
          uVar59 = uVar19;
          if (*(ulong *)(uVar19 + 0x18) >> 1 <= uVar75) {
            uVar59 = (ulong)(1 < *(ulong *)(uVar19 + 0x18));
            FUN_100335850(uVar59,uVar75 + 1,1,uVar19);
          }
          bVar7 = *(byte *)(unaff_x22 + 0x3dc);
          lVar12 = *(long *)(unaff_x22 + 0x6e0);
          uVar54 = *(undefined8 *)(unaff_x22 + 0x680);
          uVar67 = *(undefined8 *)(unaff_x22 + 0x678);
          *(ulong *)(uVar59 + 0x10) = uVar75 + 1;
          FUN_100014e4c(uVar67,uVar59 + ((ulong)bVar7 + 0x20 & ((ulong)bVar7 ^ 0xffffffffffffffff))
                               + lVar12 * uVar75,FUN_100413790);
          *(ulong *)(unaff_x22 + 0x4b8) = uVar59;
          FUN_100014e90(uVar54,FUN_100413790);
        }
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6d0),FUN_100344010);
        uVar71 = uVar71 - 1;
      } while (uVar71 != 0xffffffffffffffff);
      _swift_bridgeObjectRelease();
    }
  }
  FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x690),FUN_100413790);
  lVar11 = *(long *)(unaff_x22 + 0x4b8);
  lVar12 = lVar11;
  thunk_FUN_100333d48();
  if (lVar12 == 0) goto LAB_1003ac8d0;
  goto LAB_1003a9a0c;
}


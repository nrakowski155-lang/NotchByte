// rea decompile_all
// name: FUN_1003ad1c8
// address: 0x1003ad1c8
// body: available
// range: 0x1003ad1c8-0x1003b0a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b0834 to 0x1003b0c1c FUN_1003b0c1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b08f0 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b09bc to 0x1000863a4 FUN_1000863a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b0a30 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0001003afa50) */
/* WARNING: Removing unreachable block (ram,0x0001003afc10) */
/* WARNING: Type propagation algorithm not settling */

void FUN_1003ad1c8(undefined8 param_1,undefined8 param_2)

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
  undefined8 uVar11;
  Data DVar12;
  Data DVar13;
  __DataStorage *p_Var14;
  Data DVar15;
  __DataStorage *p_Var16;
  undefined *puVar17;
  long *plVar18;
  undefined *puVar19;
  undefined *puVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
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
  ulong uVar43;
  ulong uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  uint uVar49;
  long lVar50;
  undefined8 *puVar51;
  long *plVar52;
  undefined8 uVar53;
  long lVar54;
  ulong *puVar55;
  long lVar56;
  long lVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  ulong uVar60;
  ulong uVar61;
  PublicKey PVar62;
  PublicKey PVar63;
  PublicKey PVar64;
  undefined8 uVar65;
  byte bVar66;
  long unaff_x22;
  code *pcVar67;
  long lVar68;
  undefined8 *puVar69;
  long lVar70;
  long lVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  long lVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  ulong *puVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  ulong uVar86;
  undefined8 uVar87;
  undefined4 local_17c;
  undefined8 *local_f8;
  long local_f0;
  
  lVar23 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar50 = *(long *)(unaff_x22 + 0x790);
  if (lVar50 == 0) {
    iVar10 = *(int *)(unaff_x22 + 0x7a8);
    lVar50 = *(long *)(unaff_x22 + 0x780);
    iVar21 = *(int *)(unaff_x22 + 0x798);
    lVar68 = *(long *)(unaff_x22 + 0x4e8);
    puVar17 = &DAT_1007751e0;
    FUN_1001be828();
    puVar69 = (undefined8 *)(lVar68 + iVar21 + (long)iVar10 + (long)*(int *)(puVar17 + 0x34));
    uVar73 = puVar69[9];
    uVar11 = puVar69[8];
    uVar81 = puVar69[0xb];
    uVar77 = puVar69[10];
    uVar83 = puVar69[0xd];
    uVar84 = puVar69[0xc];
    *(undefined8 *)(unaff_x22 + 0x80) = puVar69[0xe];
    *(undefined8 *)(unaff_x22 + 0x68) = uVar81;
    *(undefined8 *)(unaff_x22 + 0x60) = uVar77;
    *(undefined8 *)(unaff_x22 + 0x78) = uVar83;
    *(undefined8 *)(unaff_x22 + 0x70) = uVar84;
    *(undefined8 *)(unaff_x22 + 0x58) = uVar73;
    *(undefined8 *)(unaff_x22 + 0x50) = uVar11;
    uVar73 = puVar69[1];
    uVar11 = *puVar69;
    uVar81 = puVar69[3];
    uVar77 = puVar69[2];
    uVar84 = puVar69[4];
    uVar82 = puVar69[7];
    uVar83 = puVar69[6];
    *(undefined8 *)(unaff_x22 + 0x38) = puVar69[5];
    *(undefined8 *)(unaff_x22 + 0x30) = uVar84;
    *(undefined8 *)(unaff_x22 + 0x48) = uVar82;
    *(undefined8 *)(unaff_x22 + 0x40) = uVar83;
    *(undefined8 *)(unaff_x22 + 0x18) = uVar73;
    *(undefined8 *)(unaff_x22 + 0x10) = uVar11;
    *(undefined8 *)(unaff_x22 + 0x28) = uVar81;
    *(undefined8 *)(unaff_x22 + 0x20) = uVar77;
    FUN_1003e6358();
    if (lVar50 == 0) {
      local_f8 = (undefined8 *)(unaff_x22 + 0x780);
      uVar73 = *(undefined8 *)(unaff_x22 + 0x758);
      uVar11 = *(undefined8 *)(unaff_x22 + 0x740);
      uVar77 = *(undefined8 *)(unaff_x22 + 0x738);
      uVar81 = *(undefined8 *)(unaff_x22 + 0x710);
      lVar50 = *(long *)(unaff_x22 + 0x4d8);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x708));
      _swift_bridgeObjectRelease(uVar81);
      _swift_bridgeObjectRelease(uVar77);
      _swift_bridgeObjectRelease(uVar11);
      _swift_bridgeObjectRelease(uVar73);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x4b0));
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x4b8));
      if (lVar50 != 0) {
        uVar73 = *(undefined8 *)(unaff_x22 + 0x780);
        puVar69 = *(undefined8 **)(unaff_x22 + 0x698);
        pcVar67 = *(code **)(unaff_x22 + 0x4d8);
        *puVar69 = uVar73;
        uVar11 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(puVar69,uVar11,8);
        _swift_bridgeObjectRetain(uVar73);
        (*pcVar67)(puVar69);
        FUN_100014e90(puVar69,FUN_1003f04d4);
      }
      uVar11 = *(undefined8 *)(unaff_x22 + 0x690);
      FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6c0),FUN_100344010);
      FUN_100014e90(uVar11,FUN_100413790);
      local_17c = 0;
LAB_1003b02d4:
      uVar11 = *local_f8;
      uVar53 = *(undefined8 *)(unaff_x22 + 0x6d0);
      uVar65 = *(undefined8 *)(unaff_x22 + 0x6c8);
      uVar72 = *(undefined8 *)(unaff_x22 + 0x6c0);
      uVar74 = *(undefined8 *)(unaff_x22 + 0x6b8);
      uVar76 = *(undefined8 *)(unaff_x22 + 0x6b0);
      uVar59 = *(undefined8 *)(unaff_x22 + 0x698);
      uVar87 = *(undefined8 *)(unaff_x22 + 0x690);
      uVar85 = *(undefined8 *)(unaff_x22 + 0x688);
      uVar80 = *(undefined8 *)(unaff_x22 + 0x680);
      uVar73 = *(undefined8 *)(unaff_x22 + 0x678);
      uVar77 = *(undefined8 *)(unaff_x22 + 0x670);
      uVar81 = *(undefined8 *)(unaff_x22 + 0x658);
      uVar84 = *(undefined8 *)(unaff_x22 + 0x650);
      uVar83 = *(undefined8 *)(unaff_x22 + 0x648);
      uVar82 = *(undefined8 *)(unaff_x22 + 0x640);
      uVar79 = *(undefined8 *)(unaff_x22 + 0x638);
      uVar58 = *(undefined8 *)(unaff_x22 + 0x630);
      uVar24 = *(undefined8 *)(unaff_x22 + 0x628);
      uVar25 = *(undefined8 *)(unaff_x22 + 0x620);
      uVar26 = *(undefined8 *)(unaff_x22 + 0x610);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x608);
      uVar28 = *(undefined8 *)(unaff_x22 + 0x600);
      uVar29 = *(undefined8 *)(unaff_x22 + 0x5f8);
      uVar30 = *(undefined8 *)(unaff_x22 + 0x5f0);
      uVar31 = *(undefined8 *)(unaff_x22 + 0x5e0);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x5d8);
      uVar33 = *(undefined8 *)(unaff_x22 + 0x5d0);
      uVar34 = *(undefined8 *)(unaff_x22 + 0x5b8);
      uVar35 = *(undefined8 *)(unaff_x22 + 0x5b0);
      uVar36 = *(undefined8 *)(unaff_x22 + 0x5a8);
      uVar37 = *(undefined8 *)(unaff_x22 + 0x590);
      uVar45 = *(undefined8 *)(unaff_x22 + 0x588);
      uVar38 = *(undefined8 *)(unaff_x22 + 0x580);
      uVar46 = *(undefined8 *)(unaff_x22 + 0x568);
      uVar39 = *(undefined8 *)(unaff_x22 + 0x560);
      uVar47 = *(undefined8 *)(unaff_x22 + 0x558);
      uVar40 = *(undefined8 *)(unaff_x22 + 0x548);
      uVar48 = *(undefined8 *)(unaff_x22 + 0x530);
      uVar41 = *(undefined8 *)(unaff_x22 + 0x518);
      uVar42 = *(undefined8 *)(unaff_x22 + 0x500);
      _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x6d8));
      _swift_task_dealloc(uVar53);
      _swift_task_dealloc(uVar65);
      _swift_task_dealloc(uVar72);
      _swift_task_dealloc(uVar74);
      _swift_task_dealloc(uVar76);
      _swift_task_dealloc(uVar59);
      _swift_task_dealloc(uVar87);
      _swift_task_dealloc(uVar85);
      _swift_task_dealloc(uVar80);
      _swift_task_dealloc(uVar73);
      _swift_task_dealloc(uVar77);
      _swift_task_dealloc(uVar81);
      _swift_task_dealloc(uVar84);
      _swift_task_dealloc(uVar83);
      _swift_task_dealloc(uVar82);
      _swift_task_dealloc(uVar79);
      _swift_task_dealloc(uVar58);
      _swift_task_dealloc(uVar24);
      _swift_task_dealloc(uVar25);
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
      _swift_task_dealloc(uVar45);
      _swift_task_dealloc(uVar38);
      _swift_task_dealloc(uVar46);
      _swift_task_dealloc(uVar39);
      _swift_task_dealloc(uVar47);
      _swift_task_dealloc(uVar40);
      _swift_task_dealloc(uVar48);
      _swift_task_dealloc(uVar41);
      _swift_task_dealloc(uVar42);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar23) {
                    /* WARNING: Could not recover jumptable at 0x0001003b05fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_x22 + 8))(uVar11,local_17c);
        return;
      }
      goto LAB_1003b0a30;
    }
  }
  else {
    param_2 = *(undefined8 *)(unaff_x22 + 0x488);
  }
  pcVar67 = *(code **)(unaff_x22 + 0x4d8);
  local_f8 = (undefined8 *)(unaff_x22 + 0x4b0);
  if (pcVar67 != (code *)0x0) {
    uVar73 = *(undefined8 *)(unaff_x22 + 0x780);
    puVar69 = *(undefined8 **)(unaff_x22 + 0x698);
    *puVar69 = uVar73;
    puVar69[1] = lVar50;
    puVar69[2] = param_2;
    uVar11 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(puVar69,uVar11,2);
    _swift_bridgeObjectRetain(uVar73);
    FUN_100009df4(lVar50,param_2);
    (*pcVar67)(puVar69);
    FUN_100014e90(puVar69,FUN_1003f04d4);
  }
  puVar69 = (undefined8 *)(unaff_x22 + 0x1d8);
  puVar1 = (undefined8 *)(unaff_x22 + 0x3e0);
  puVar2 = (undefined8 *)(unaff_x22 + 0x262);
  puVar3 = (undefined8 *)(unaff_x22 + 0x352);
  puVar4 = (undefined8 *)(unaff_x22 + 0x3a1);
  puVar5 = (undefined8 *)(unaff_x22 + 0x3cb);
  plVar18 = (long *)(unaff_x22 + 0x490);
  plVar6 = (long *)(unaff_x22 + 0x4a0);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x780);
  FUN_100009df4(lVar50,param_2);
  FUN_10041122c();
  uVar73 = *(undefined8 *)(*(long *)(unaff_x22 + 0x4b0) + 0x10);
  FUN_10041129c(uVar73);
  FUN_100411358(uVar73,uVar11,lVar50,param_2);
  FUN_100003668();
  FUN_100009ecc(lVar50,param_2);
  local_f0 = *(long *)(unaff_x22 + 0x778);
LAB_1003ad3b0:
  uVar43 = 0;
  lVar50 = *(long *)(unaff_x22 + 0x770);
  lVar68 = *(long *)(unaff_x22 + 0x760);
  FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6c0));
  if (lVar50 == lVar68) {
    lVar50 = *(long *)(unaff_x22 + 0x758);
    do {
      do {
        _swift_bridgeObjectRelease(lVar50);
        lVar68 = *(long *)(unaff_x22 + 0x738);
        _swift_bridgeObjectRetain(*(undefined8 *)(unaff_x22 + 0x748));
        lVar50 = 0;
        thunk_FUN_10035c628();
        *(long *)(unaff_x22 + 0x490) = lVar50;
        if (*(long *)(lVar68 + 0x10) != 0) {
          lVar68 = *(long *)(unaff_x22 + 0x748);
          uVar11 = *(undefined8 *)(unaff_x22 + 0x738);
          _swift_bridgeObjectRetain(lVar68);
          _swift_bridgeObjectRetain(uVar11);
          FUN_1003d8bf4();
          uVar11 = *(undefined8 *)(unaff_x22 + 0x748);
          lVar70 = *(long *)(unaff_x22 + 0x738);
          if ((uVar43 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar70);
            _swift_bridgeObjectRelease(uVar11);
          }
          else {
            lVar54 = *(long *)(*(long *)(lVar70 + 0x38) + lVar68 * 8);
            _swift_bridgeObjectRetain(lVar54);
            _swift_bridgeObjectRelease(lVar70);
            _swift_bridgeObjectRelease(uVar11);
            lVar68 = lVar50;
            thunk_FUN_100333d48();
            if (lVar68 == 0) {
              _swift_bridgeObjectRelease(lVar50);
              *plVar18 = lVar54;
            }
            else {
              FUN_10040ee78(lVar54);
            }
          }
        }
        lVar50 = *(long *)(unaff_x22 + 0x740);
        if (*(long *)(lVar50 + 0x10) != 0) {
          lVar68 = *(long *)(unaff_x22 + 0x748);
          _swift_bridgeObjectRetain(lVar68);
          _swift_bridgeObjectRetain(lVar50);
          FUN_1003d8bf4();
          uVar11 = *(undefined8 *)(unaff_x22 + 0x748);
          lVar50 = *(long *)(unaff_x22 + 0x740);
          if ((uVar43 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar50);
            _swift_bridgeObjectRelease(uVar11);
          }
          else {
            lVar70 = *(long *)(*(long *)(lVar50 + 0x38) + lVar68 * 8);
            _swift_bridgeObjectRetain(lVar70);
            _swift_bridgeObjectRelease(lVar50);
            _swift_bridgeObjectRelease(uVar11);
            lVar68 = *plVar18;
            lVar50 = lVar68;
            thunk_FUN_100333d48();
            if (lVar50 == 0) {
              _swift_bridgeObjectRelease(lVar68);
              *plVar18 = lVar70;
            }
            else {
              FUN_10040ee78(lVar70);
            }
          }
        }
        uVar11 = *(undefined8 *)(unaff_x22 + 0x748);
        lVar68 = *(long *)(unaff_x22 + 0x490);
        lVar50 = lVar68;
        thunk_FUN_100333d48();
        _swift_bridgeObjectRelease(uVar11);
        if (lVar50 == 0) {
LAB_1003ada84:
          _swift_bridgeObjectRelease(lVar68);
        }
        else {
          lVar50 = *(long *)(unaff_x22 + 0x4d8);
          *(long *)(unaff_x22 + 0x498) = lVar68;
          FUN_1004103ec(*(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0));
          if (lVar50 != 0) {
            puVar51 = *(undefined8 **)(unaff_x22 + 0x698);
            uVar11 = *(undefined8 *)(unaff_x22 + 0x648);
            uVar73 = *(undefined8 *)(unaff_x22 + 0x640);
            pcVar67 = *(code **)(unaff_x22 + 0x4d8);
            uVar77 = *(undefined8 *)(unaff_x22 + 0x498);
            uVar81 = **(undefined8 **)(unaff_x22 + 0x690);
            FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x690) +
                          (long)*(int *)(unaff_x22 + 0x7a0),uVar11,FUN_100344010);
            FUN_10023643c(uVar11,uVar73,&DAT_100774750);
            _swift_bridgeObjectRetain_n(uVar81,2);
            FUN_10040e9cc(uVar73);
            FUN_10024dacc(uVar11,&DAT_100774750);
            _swift_bridgeObjectRelease(uVar81);
            *puVar51 = uVar81;
            puVar51[1] = uVar77;
            uVar11 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(puVar51,uVar11,7);
            _swift_bridgeObjectRetain(uVar77);
            (*pcVar67)(puVar51);
            FUN_100014e90(puVar51,FUN_1003f04d4);
          }
          lVar68 = *(long *)(unaff_x22 + 0x498);
          if (*(long *)(lVar68 + 0x10) != 0) {
            uVar43 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0x6a8) + 0x50);
            uVar43 = uVar43 + 0x20 & (uVar43 ^ 0xffffffffffffffff);
            uVar86 = *(long *)(lVar68 + 0x10) - 1;
            do {
              if (*(ulong *)(lVar68 + 0x10) <= uVar86) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b013c);
                (*pcVar67)();
              }
              uVar11 = *(undefined8 *)(unaff_x22 + 0x6d0);
              uVar60 = *(ulong *)(unaff_x22 + 0x690);
              uVar73 = *(undefined8 *)(unaff_x22 + 0x4e0);
              uVar77 = *(undefined8 *)(unaff_x22 + 0x4d8);
              lVar50 = *(long *)(*(long *)(unaff_x22 + 0x6a8) + 0x48);
              FUN_100009368(lVar68 + uVar43 + lVar50 * uVar86,uVar11,FUN_100344010);
              FUN_1003b81dc(uVar60,uVar11,uVar77,uVar73);
              if ((uVar60 & 1) == 0) {
                uVar11 = *(undefined8 *)(unaff_x22 + 0x6c8);
                puVar55 = *(ulong **)(unaff_x22 + 0x680);
                lVar70 = *(long *)(unaff_x22 + 0x660);
                FUN_100009368(*(undefined8 *)(unaff_x22 + 0x690),puVar55,FUN_100413790);
                lVar70 = (long)*(int *)(lVar70 + 0x14);
                FUN_100009368((long)puVar55 + lVar70,uVar11,FUN_100344010);
                uVar61 = *puVar55;
                uVar60 = uVar61;
                _swift_isUniquelyReferenced_nonNull_native();
                uVar44 = uVar61;
                if ((uVar60 & 1) == 0) {
                  uVar44 = 0;
                  thunk_FUN_1003355e4(0,*(long *)(uVar61 + 0x10) + 1,1,uVar61);
                }
                uVar60 = *(ulong *)(uVar44 + 0x10);
                uVar61 = uVar44;
                if (*(ulong *)(uVar44 + 0x18) >> 1 <= uVar60) {
                  uVar61 = (ulong)(1 < *(ulong *)(uVar44 + 0x18));
                  thunk_FUN_1003355e4(uVar61,uVar60 + 1,1,uVar44);
                }
                uVar73 = *(undefined8 *)(unaff_x22 + 0x6d0);
                uVar11 = *(undefined8 *)(unaff_x22 + 0x6c8);
                puVar78 = *(ulong **)(unaff_x22 + 0x680);
                uVar77 = *(undefined8 *)(unaff_x22 + 0x678);
                *(ulong *)(uVar61 + 0x10) = uVar60 + 1;
                FUN_100014e4c(uVar11,uVar61 + uVar43 + uVar60 * lVar50,FUN_100344010);
                *puVar78 = uVar61;
                FUN_1003ba258(uVar73,(long)puVar55 + lVar70);
                FUN_100009368(puVar78,uVar77,FUN_100413790);
                uVar61 = *(ulong *)(unaff_x22 + 0x4b8);
                uVar60 = uVar61;
                _swift_isUniquelyReferenced_nonNull_native();
                uVar44 = uVar61;
                if ((uVar60 & 1) == 0) {
                  uVar44 = 0;
                  FUN_100335850(0,*(long *)(uVar61 + 0x10) + 1,1,uVar61);
                }
                uVar60 = *(ulong *)(uVar44 + 0x10);
                uVar61 = uVar44;
                if (*(ulong *)(uVar44 + 0x18) >> 1 <= uVar60) {
                  uVar61 = (ulong)(1 < *(ulong *)(uVar44 + 0x18));
                  FUN_100335850(uVar61,uVar60 + 1,1,uVar44);
                }
                bVar7 = *(byte *)(unaff_x22 + 0x3dc);
                lVar50 = *(long *)(unaff_x22 + 0x6e0);
                uVar73 = *(undefined8 *)(unaff_x22 + 0x680);
                uVar11 = *(undefined8 *)(unaff_x22 + 0x678);
                *(ulong *)(uVar61 + 0x10) = uVar60 + 1;
                FUN_100014e4c(uVar11,uVar61 + ((ulong)bVar7 + 0x20 &
                                              ((ulong)bVar7 ^ 0xffffffffffffffff)) + lVar50 * uVar60
                              ,FUN_100413790);
                *(ulong *)(unaff_x22 + 0x4b8) = uVar61;
                FUN_100014e90(uVar73,FUN_100413790);
              }
              FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6d0),FUN_100344010);
              uVar86 = uVar86 - 1;
            } while (uVar86 != 0xffffffffffffffff);
            goto LAB_1003ada84;
          }
          _swift_bridgeObjectRelease();
        }
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x690),FUN_100413790);
        lVar68 = *(long *)(unaff_x22 + 0x4b8);
        lVar50 = lVar68;
        thunk_FUN_100333d48();
        if (lVar50 == 0) {
          uVar11 = *(undefined8 *)(unaff_x22 + 0x740);
          uVar73 = *(undefined8 *)(unaff_x22 + 0x738);
          uVar77 = *(undefined8 *)(unaff_x22 + 0x710);
          uVar81 = *(undefined8 *)(unaff_x22 + 0x708);
          uVar84 = *(undefined8 *)(unaff_x22 + 0x658);
          lVar50 = *(long *)(unaff_x22 + 0x4d8);
          (**(code **)(*(long *)(unaff_x22 + 0x668) + 0x38))
                    (uVar84,1,1,*(undefined8 *)(unaff_x22 + 0x660));
          _swift_bridgeObjectRelease(lVar68);
          _swift_bridgeObjectRelease(uVar81);
          _swift_bridgeObjectRelease(uVar77);
          _swift_bridgeObjectRelease(uVar73);
          _swift_bridgeObjectRelease(uVar11);
          FUN_10024dacc(uVar84,&DAT_1007751c8);
          if (lVar50 != 0) {
            uVar73 = *(undefined8 *)(unaff_x22 + 0x698);
            pcVar67 = *(code **)(unaff_x22 + 0x4d8);
            FUN_100009368(*(undefined8 *)(unaff_x22 + 0x4c8),uVar73,FUN_100344010);
            uVar11 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(uVar73,uVar11,9);
            (*pcVar67)(uVar73);
            FUN_100014e90(uVar73,FUN_1003f04d4);
          }
          local_17c = 1;
          goto LAB_1003b02d4;
        }
        lVar50 = *(long *)(unaff_x22 + 0x668);
        uVar73 = *(undefined8 *)(unaff_x22 + 0x660);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x650);
        FUN_1004133cc(uVar11);
        (**(code **)(lVar50 + 0x30))(uVar11,1,uVar73);
        if ((int)uVar11 == 1) {
          FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x650),&DAT_1007751c8);
          lVar50 = *(long *)(unaff_x22 + 0x4b8);
          thunk_FUN_100333d48();
          if (SBORROW8(lVar50,1)) {
                    /* WARNING: Does not return */
            pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09c8);
            (*pcVar67)();
          }
          FUN_100334824(*(undefined8 *)(unaff_x22 + 0x658),lVar50 + -1);
        }
        else {
          uVar73 = *(undefined8 *)(unaff_x22 + 0x688);
          uVar11 = *(undefined8 *)(unaff_x22 + 0x658);
          FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0x650),uVar73,FUN_100413790);
          FUN_100014e4c(uVar73,uVar11,FUN_100413790);
        }
        uVar43 = *(ulong *)(unaff_x22 + 0x690);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x658);
        lVar50 = *(long *)(unaff_x22 + 0x4d8);
        (**(code **)(*(long *)(unaff_x22 + 0x668) + 0x38))
                  (uVar11,0,1,*(undefined8 *)(unaff_x22 + 0x660));
        FUN_100014e4c(uVar11,uVar43,FUN_100413790);
        if (lVar50 != 0) {
          puVar51 = *(undefined8 **)(unaff_x22 + 0x698);
          uVar11 = *(undefined8 *)(unaff_x22 + 0x648);
          uVar73 = *(undefined8 *)(unaff_x22 + 0x640);
          pcVar67 = *(code **)(unaff_x22 + 0x4d8);
          uVar77 = **(undefined8 **)(unaff_x22 + 0x690);
          FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x690) +
                        (long)*(int *)(*(long *)(unaff_x22 + 0x660) + 0x14),uVar11,FUN_100344010);
          FUN_10023643c(uVar11,uVar73,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar77,2);
          FUN_10040e9cc(uVar73);
          FUN_10024dacc(uVar11,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar77);
          *puVar51 = uVar77;
          uVar11 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar51,uVar11,5);
          (*pcVar67)(puVar51);
          uVar43 = 0;
          FUN_100014e90(puVar51);
        }
        lVar54 = *(long *)(unaff_x22 + 0x708);
        iVar10 = *(int *)(*(long *)(unaff_x22 + 0x660) + 0x14);
        *(int *)(unaff_x22 + 0x7a0) = iVar10;
        lVar68 = *(long *)(unaff_x22 + 0x690) + (long)iVar10;
        lVar70 = *(long *)(lVar68 + 0x68);
        *(long *)(unaff_x22 + 0x748) = lVar70;
        _swift_bridgeObjectRetain(lVar70);
        lVar50 = 0;
        thunk_FUN_10035c628();
        *(long *)(unaff_x22 + 0x4a0) = lVar50;
        if (*(long *)(lVar54 + 0x10) != 0) {
          uVar11 = *(undefined8 *)(unaff_x22 + 0x708);
          _swift_bridgeObjectRetain(lVar70);
          _swift_bridgeObjectRetain(uVar11);
          lVar54 = lVar70;
          FUN_1003d8bf4();
          lVar71 = *(long *)(unaff_x22 + 0x708);
          if ((uVar43 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar71);
            _swift_bridgeObjectRelease(lVar70);
          }
          else {
            lVar56 = *(long *)(*(long *)(lVar71 + 0x38) + lVar54 * 8);
            _swift_bridgeObjectRetain(lVar56);
            _swift_bridgeObjectRelease(lVar71);
            _swift_bridgeObjectRelease(lVar70);
            lVar54 = lVar50;
            thunk_FUN_100333d48();
            if (lVar54 == 0) {
              _swift_bridgeObjectRelease(lVar50);
              *plVar6 = lVar56;
            }
            else {
              FUN_10040ee78(lVar56);
            }
          }
        }
        lVar50 = *(long *)(unaff_x22 + 0x710);
        if (*(long *)(lVar50 + 0x10) != 0) {
          _swift_bridgeObjectRetain(lVar70);
          _swift_bridgeObjectRetain(lVar50);
          lVar50 = lVar70;
          FUN_1003d8bf4();
          lVar54 = *(long *)(unaff_x22 + 0x710);
          if ((uVar43 & 1) == 0) {
            _swift_bridgeObjectRelease();
            _swift_bridgeObjectRelease(lVar70);
          }
          else {
            lVar71 = *(long *)(*(long *)(lVar54 + 0x38) + lVar50 * 8);
            _swift_bridgeObjectRetain(lVar71);
            _swift_bridgeObjectRelease(lVar54);
            _swift_bridgeObjectRelease(lVar70);
            lVar54 = *plVar6;
            lVar50 = lVar54;
            thunk_FUN_100333d48();
            if (lVar50 == 0) {
              _swift_bridgeObjectRelease(lVar54);
              *plVar6 = lVar71;
            }
            else {
              FUN_10040ee78(lVar71);
            }
          }
        }
        lVar50 = *plVar6;
        lVar54 = lVar50;
        thunk_FUN_100333d48();
        _swift_bridgeObjectRelease(lVar70);
      } while (lVar54 == 0);
      *(long *)(unaff_x22 + 0x4a8) = lVar50;
      lVar54 = 0;
      FUN_1004220ac();
      *(long *)(unaff_x22 + 0x750) = lVar54;
      lVar70 = DAT_100772c68;
      lVar54 = *(long *)(lVar68 + *(int *)(lVar54 + 0x34));
      _swift_bridgeObjectRetain(lVar54);
      if (lVar70 != -1) {
        uVar43 = 0;
        _swift_once(&DAT_100772c68);
      }
      uVar81 = DAT_100783548;
      uVar77 = DAT_100783540;
      uVar73 = DAT_100783538;
      uVar11 = DAT_100783530;
      lVar70 = lVar54;
      FUN_100333d48();
      if (lVar70 == 0) {
        _swift_bridgeObjectRelease(lVar54);
      }
      else {
        _swift_bridgeObjectRetain_n(lVar54,2);
        _swift_unknownObjectRetain(uVar11);
        lVar71 = 0;
        lVar56 = 0x20;
        do {
          puVar51 = (undefined8 *)(lVar54 + lVar56);
          uVar84 = *puVar51;
          *(undefined8 *)(unaff_x22 + 0x198) = puVar51[1];
          *(undefined8 *)(unaff_x22 + 400) = uVar84;
          uVar83 = puVar51[3];
          uVar84 = puVar51[2];
          uVar79 = puVar51[5];
          uVar82 = puVar51[4];
          uVar24 = puVar51[7];
          uVar58 = puVar51[6];
          *(undefined8 *)(unaff_x22 + 0x1d0) = puVar51[8];
          *(undefined8 *)(unaff_x22 + 0x1b8) = uVar79;
          *(undefined8 *)(unaff_x22 + 0x1b0) = uVar82;
          *(undefined8 *)(unaff_x22 + 0x1c8) = uVar24;
          *(undefined8 *)(unaff_x22 + 0x1c0) = uVar58;
          *(undefined8 *)(unaff_x22 + 0x1a8) = uVar83;
          *(undefined8 *)(unaff_x22 + 0x1a0) = uVar84;
          lVar57 = lVar71 + 1;
          if (SCARRY8(lVar71,1)) {
                    /* WARNING: Does not return */
            pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09cc);
            (*pcVar67)();
          }
          uVar43 = *(ulong *)(unaff_x22 + 400);
          FUN_10034dfa0(uVar43,*(undefined8 *)(unaff_x22 + 0x198),*(undefined8 *)(unaff_x22 + 0x1a0)
                        ,*(undefined8 *)(unaff_x22 + 0x1a8),uVar11,uVar73,uVar77,uVar81);
          if ((uVar43 & 1) != 0) {
            FUN_1003414fc(unaff_x22 + 400);
            uVar43 = 0;
            _swift_bridgeObjectRelease_n(lVar54);
            _swift_unknownObjectRelease(uVar11);
            FUN_10037f0f0(unaff_x22 + 0x148,unaff_x22 + 400);
            if (local_f0 == 0) {
              _swift_bridgeObjectRelease(lVar54);
              uVar43 = unaff_x22 + 0x148;
              FUN_100416cc0((long *)(unaff_x22 + 0x4a8));
              FUN_10037f84c(unaff_x22 + 0x148);
              lVar50 = *(long *)(unaff_x22 + 0x4a8);
            }
            else {
              _swift_errorRelease(local_f0);
              _swift_bridgeObjectRelease(lVar54);
              local_f0 = 0;
            }
            goto LAB_1003adf1c;
          }
          lVar71 = lVar71 + 1;
          lVar56 = lVar56 + 0x48;
        } while (lVar57 != lVar70);
        uVar43 = 3;
        _swift_bridgeObjectRelease_n(lVar54);
        _swift_unknownObjectRelease(uVar11);
      }
LAB_1003adf1c:
      pcVar67 = *(code **)(unaff_x22 + 0x4d8);
      if (pcVar67 != (code *)0x0) {
        puVar51 = *(undefined8 **)(unaff_x22 + 0x698);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x648);
        uVar73 = *(undefined8 *)(unaff_x22 + 0x640);
        uVar77 = **(undefined8 **)(unaff_x22 + 0x690);
        FUN_100009368(lVar68,uVar11,FUN_100344010);
        FUN_10023643c(uVar11,uVar73,&DAT_100774750);
        _swift_bridgeObjectRetain_n(uVar77,2);
        FUN_10040e9cc(uVar73);
        FUN_10024dacc(uVar11,&DAT_100774750);
        _swift_bridgeObjectRelease(uVar77);
        *puVar51 = uVar77;
        puVar51[1] = lVar50;
        uVar11 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(puVar51,uVar11,6);
        _swift_bridgeObjectRetain(lVar50);
        (*pcVar67)(puVar51);
        uVar43 = 0;
        FUN_100014e90(puVar51);
        lVar50 = *(long *)(unaff_x22 + 0x4a8);
      }
      *(long *)(unaff_x22 + 0x758) = lVar50;
      lVar68 = lVar50;
      thunk_FUN_100333d48();
      *(long *)(unaff_x22 + 0x760) = lVar68;
    } while (lVar68 == 0);
    lVar50 = 0;
    *(undefined4 *)(unaff_x22 + 0x7a4) = *(undefined4 *)(*(long *)(unaff_x22 + 0x6a8) + 0x50);
    *(undefined8 *)(unaff_x22 + 0x768) = *(undefined8 *)(*(long *)(unaff_x22 + 0x6a8) + 0x48);
  }
  else {
    lVar50 = *(long *)(unaff_x22 + 0x770);
  }
  *(long *)(unaff_x22 + 0x770) = lVar50 + 1;
  if (SCARRY8(lVar50,1)) {
                    /* WARNING: Does not return */
    pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09c4);
    (*pcVar67)();
  }
  lVar70 = *(long *)(unaff_x22 + 0x750);
  lVar68 = *(long *)(unaff_x22 + 0x6c0);
  FUN_100009368(*(long *)(unaff_x22 + 0x758) +
                ((ulong)*(byte *)(unaff_x22 + 0x7a4) + 0x20 &
                ((ulong)*(byte *)(unaff_x22 + 0x7a4) ^ 0xffffffffffffffff)) +
                *(long *)(unaff_x22 + 0x768) * lVar50,lVar68,FUN_100344010);
  uVar86 = *(ulong *)(lVar68 + *(int *)(lVar70 + 0x34));
  uVar43 = uVar86;
  FUN_100333d48();
  if (uVar43 != 0) {
    _swift_bridgeObjectRetain(*(undefined8 *)(unaff_x22 + 0x6f8));
    _swift_bridgeObjectRetain(uVar86);
    uVar60 = 0;
    do {
      thunk_FUN_10039b810(uVar60,1,uVar86);
      if (uVar60 == (uVar43 & ((long)uVar43 >> 0x3f ^ 0xffffffffffffffffU))) {
                    /* WARNING: Does not return */
        pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0644);
        (*pcVar67)();
      }
      puVar51 = (undefined8 *)(uVar86 + 0x20 + uVar60 * 0x48);
      if (*(char *)(puVar51 + 4) == '\x01') {
        uVar11 = *puVar51;
        uVar77 = puVar51[1];
        uVar73 = puVar51[2];
        uVar81 = puVar51[3];
        lVar50 = *(long *)(unaff_x22 + 0x6f8);
        thunk_FUN_100333d48();
        if (lVar50 == 0) {
LAB_1003af9c4:
          _swift_bridgeObjectRelease(uVar86);
LAB_1003af9e0:
          lVar50 = *(long *)(unaff_x22 + 0x4d8);
          _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x6f8));
          if (lVar50 == 0) goto LAB_1003ad3b0;
          uVar73 = *(undefined8 *)(unaff_x22 + 0x6f8);
          uVar77 = *(undefined8 *)(unaff_x22 + 0x6c0);
          plVar52 = *(long **)(unaff_x22 + 0x698);
          uVar81 = *(undefined8 *)(unaff_x22 + 0x648);
          uVar84 = *(undefined8 *)(unaff_x22 + 0x640);
          pcVar67 = *(code **)(unaff_x22 + 0x4d8);
          uVar11 = **(undefined8 **)(unaff_x22 + 0x690);
          FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x690) +
                        (long)*(int *)(unaff_x22 + 0x7a0),uVar81,FUN_100344010);
          FUN_10023643c(uVar81,uVar84,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar11,2);
          _swift_bridgeObjectRetain(uVar73);
          FUN_10040e9cc(uVar84);
          FUN_10024dacc(uVar81,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar11);
          FUN_100009368(uVar77,plVar52,FUN_100344010);
          lVar50 = 0;
          FUN_1003f25bc();
          *(undefined8 *)((long)plVar52 + (long)*(int *)(lVar50 + 0x14)) = uVar11;
          *(undefined8 *)((long)plVar52 + (long)*(int *)(lVar50 + 0x18)) = uVar73;
          uVar11 = 0;
          FUN_1003edcf0(0);
          uVar73 = 3;
          goto LAB_1003b0048;
        }
        lVar68 = *(long *)(unaff_x22 + 0x6f8);
        uVar44 = *(ulong *)(lVar68 + 0x20);
        FUN_10034dfa0(uVar44,*(undefined8 *)(lVar68 + 0x28),*(undefined8 *)(lVar68 + 0x30),
                      *(undefined8 *)(lVar68 + 0x38),uVar11,uVar77,uVar73,uVar81);
        if ((uVar44 & 1) == 0) {
          if (lVar50 == 1) goto LAB_1003af9c4;
          lVar68 = *(long *)(unaff_x22 + 0x6f8);
          uVar44 = *(ulong *)(lVar68 + 0x40);
          FUN_10034dfa0(uVar44,*(undefined8 *)(lVar68 + 0x48),*(undefined8 *)(lVar68 + 0x50),
                        *(undefined8 *)(lVar68 + 0x58),uVar11,uVar77,uVar73,uVar81);
          if ((uVar44 & 1) == 0) {
            if (lVar50 == 2) goto LAB_1003af9c4;
            lVar68 = *(long *)(unaff_x22 + 0x6f8);
            uVar44 = *(ulong *)(lVar68 + 0x60);
            FUN_10034dfa0(uVar44,*(undefined8 *)(lVar68 + 0x68),*(undefined8 *)(lVar68 + 0x70),
                          *(undefined8 *)(lVar68 + 0x78),uVar11,uVar77,uVar73,uVar81);
            if ((uVar44 & 1) == 0) {
              if (lVar50 == 3) goto LAB_1003af9c4;
              lVar68 = 0;
              lVar70 = 3;
              while( true ) {
                lVar54 = lVar70 + 1;
                if (SCARRY8(lVar70,1)) {
                    /* WARNING: Does not return */
                  pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0648);
                  (*pcVar67)();
                }
                lVar71 = *(long *)(unaff_x22 + 0x6f8) + lVar68;
                uVar44 = *(ulong *)(lVar71 + 0x80);
                FUN_10034dfa0(uVar44,*(undefined8 *)(lVar71 + 0x88),*(undefined8 *)(lVar71 + 0x90),
                              *(undefined8 *)(lVar71 + 0x98),uVar11,uVar77,uVar73,uVar81);
                if ((uVar44 & 1) != 0) break;
                lVar68 = lVar68 + 0x20;
                lVar70 = lVar70 + 1;
                if (lVar54 == lVar50) {
                  _swift_bridgeObjectRelease(uVar86);
                  goto LAB_1003af9e0;
                }
              }
            }
          }
        }
      }
      uVar60 = uVar60 + 1;
    } while (uVar60 != uVar43);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x6f8);
    _swift_bridgeObjectRelease(uVar86);
    _swift_bridgeObjectRelease(uVar11);
  }
  lVar68 = **(long **)(unaff_x22 + 0x690);
  lVar50 = lVar68;
  thunk_FUN_100333d48();
  if (lVar50 != 0) {
    bVar7 = *(byte *)(unaff_x22 + 0x7a4);
    _swift_bridgeObjectRetain(lVar68);
    lVar70 = 0;
    do {
      lVar54 = lVar70 + 1;
      if (SCARRY8(lVar70,1)) {
                    /* WARNING: Does not return */
        pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0608);
        (*pcVar67)();
      }
      lVar56 = *(long *)(unaff_x22 + 0x6c0);
      lVar71 = *(long *)(unaff_x22 + 0x6b8);
      FUN_100009368(lVar68 + ((ulong)bVar7 + 0x20 & ((ulong)bVar7 ^ 0xffffffffffffffff)) +
                    *(long *)(unaff_x22 + 0x768) * lVar70,lVar71,FUN_100344010);
      lVar57 = *(long *)(lVar71 + 0x130);
      lVar56 = *(long *)(lVar56 + 0x130);
      lVar70 = lVar57;
      FUN_100333d48();
      lVar71 = lVar56;
      FUN_100333d48();
      if (lVar70 == lVar71) {
        if (lVar70 != 0 && lVar57 != lVar56) {
          if (lVar70 < 0) {
                    /* WARNING: Does not return */
            pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b06a8);
            (*pcVar67)();
          }
          _swift_bridgeObjectRetain(lVar57);
          _swift_bridgeObjectRetain(lVar56);
          lVar71 = 0x20;
          lVar75 = 1;
          while( true ) {
            puVar51 = (undefined8 *)(lVar57 + lVar71);
            uVar11 = *puVar51;
            *(undefined8 *)(unaff_x22 + 0x318) = puVar51[1];
            *(undefined8 *)(unaff_x22 + 0x310) = uVar11;
            uVar73 = puVar51[3];
            uVar11 = puVar51[2];
            uVar81 = puVar51[5];
            uVar77 = puVar51[4];
            uVar83 = puVar51[7];
            uVar84 = puVar51[6];
            *(undefined2 *)(unaff_x22 + 0x350) = *(undefined2 *)(puVar51 + 8);
            *(undefined8 *)(unaff_x22 + 0x338) = uVar81;
            *(undefined8 *)(unaff_x22 + 0x330) = uVar77;
            *(undefined8 *)(unaff_x22 + 0x348) = uVar83;
            *(undefined8 *)(unaff_x22 + 0x340) = uVar84;
            *(undefined8 *)(unaff_x22 + 0x328) = uVar73;
            *(undefined8 *)(unaff_x22 + 800) = uVar11;
            thunk_FUN_10039b810(lVar75 + -1,1,lVar56);
            puVar51 = (undefined8 *)(lVar56 + lVar71);
            uVar11 = *puVar51;
            *(undefined8 *)(unaff_x22 + 0x228) = puVar51[1];
            *(undefined8 *)(unaff_x22 + 0x220) = uVar11;
            uVar73 = puVar51[3];
            uVar11 = puVar51[2];
            uVar81 = puVar51[5];
            uVar77 = puVar51[4];
            uVar83 = puVar51[7];
            uVar84 = puVar51[6];
            *(undefined2 *)(unaff_x22 + 0x260) = *(undefined2 *)(puVar51 + 8);
            *(undefined8 *)(unaff_x22 + 0x248) = uVar81;
            *(undefined8 *)(unaff_x22 + 0x240) = uVar77;
            *(undefined8 *)(unaff_x22 + 600) = uVar83;
            *(undefined8 *)(unaff_x22 + 0x250) = uVar84;
            *(undefined8 *)(unaff_x22 + 0x238) = uVar73;
            *(undefined8 *)(unaff_x22 + 0x230) = uVar11;
            *(undefined2 *)(unaff_x22 + 0x300) = *(undefined2 *)(unaff_x22 + 0x350);
            *(undefined8 *)(unaff_x22 + 0x2e8) = *(undefined8 *)(unaff_x22 + 0x338);
            *(undefined8 *)(unaff_x22 + 0x2e0) = *(undefined8 *)(unaff_x22 + 0x330);
            *(undefined8 *)(unaff_x22 + 0x2f8) = *(undefined8 *)(unaff_x22 + 0x348);
            *(undefined8 *)(unaff_x22 + 0x2f0) = *(undefined8 *)(unaff_x22 + 0x340);
            *(undefined8 *)(unaff_x22 + 0x2c8) = *(undefined8 *)(unaff_x22 + 0x318);
            *(undefined8 *)(unaff_x22 + 0x2c0) = *(undefined8 *)(unaff_x22 + 0x310);
            *(undefined8 *)(unaff_x22 + 0x2d8) = *(undefined8 *)(unaff_x22 + 0x328);
            *(undefined8 *)(unaff_x22 + 0x2d0) = *(undefined8 *)(unaff_x22 + 800);
            uVar11 = *puVar51;
            *(undefined8 *)(unaff_x22 + 0x278) = puVar51[1];
            *(undefined8 *)(unaff_x22 + 0x270) = uVar11;
            uVar73 = puVar51[3];
            uVar11 = puVar51[2];
            uVar81 = puVar51[5];
            uVar77 = puVar51[4];
            uVar83 = puVar51[7];
            uVar84 = puVar51[6];
            *(undefined2 *)(unaff_x22 + 0x2b0) = *(undefined2 *)(puVar51 + 8);
            *(undefined8 *)(unaff_x22 + 0x298) = uVar81;
            *(undefined8 *)(unaff_x22 + 0x290) = uVar77;
            *(undefined8 *)(unaff_x22 + 0x2a8) = uVar83;
            *(undefined8 *)(unaff_x22 + 0x2a0) = uVar84;
            *(undefined8 *)(unaff_x22 + 0x288) = uVar73;
            *(undefined8 *)(unaff_x22 + 0x280) = uVar11;
            FUN_10033c8e8(unaff_x22 + 0x310,FUN_10033b85c);
            FUN_10033c8e8(unaff_x22 + 0x220,FUN_10033b85c);
            uVar43 = unaff_x22 + 0x2c0;
            FUN_10035c8d8(uVar43,unaff_x22 + 0x270);
            FUN_10033c8e8(unaff_x22 + 0x220,FUN_10033b8f4);
            FUN_10033c8e8(unaff_x22 + 0x310,FUN_10033b8f4);
            if ((uVar43 & 1) == 0) break;
            if (lVar70 == lVar75) {
              _swift_bridgeObjectRelease(lVar56);
              _swift_bridgeObjectRelease(lVar57);
              goto LAB_1003ae214;
            }
            lVar71 = lVar71 + 0x48;
            bVar8 = SCARRY8(lVar75,1);
            lVar75 = lVar75 + 1;
            if (bVar8) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0604);
              (*pcVar67)();
            }
          }
          _swift_bridgeObjectRelease(lVar56);
          _swift_bridgeObjectRelease(lVar57);
          goto LAB_1003af8b0;
        }
LAB_1003ae214:
        lVar70 = *(long *)(unaff_x22 + 0x750);
        lVar56 = *(long *)(unaff_x22 + 0x6c0);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x638);
        uVar73 = *(undefined8 *)(unaff_x22 + 0x630);
        lVar71 = *(long *)(unaff_x22 + 0x620);
        lVar57 = *(long *)(unaff_x22 + 0x618);
        uVar77 = *(undefined8 *)(unaff_x22 + 0x5e8);
        FUN_100009368(*(long *)(unaff_x22 + 0x6b8) + (long)*(int *)(lVar70 + 0x28),uVar11,
                      FUN_10034cc84);
        FUN_100009368(lVar56 + *(int *)(lVar70 + 0x28),uVar73,FUN_10034cc84);
        iVar10 = *(int *)(lVar57 + 0x30);
        lVar56 = (long)iVar10;
        FUN_100009368(uVar11,lVar71,FUN_10034cbe8);
        FUN_100009368(uVar73,lVar71 + lVar56,FUN_10034cbe8);
        lVar70 = lVar71;
        _swift_getEnumCaseMultiPayload(lVar71,uVar77);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
        uVar43 = *(ulong *)(unaff_x22 + 0x5e8);
        iVar21 = (int)lVar70;
        if (iVar21 < 2) {
          if (iVar21 == 0) {
            FUN_100009368(uVar11,*(undefined8 *)(unaff_x22 + 0x610),FUN_10034cbe8);
            lVar70 = lVar71 + lVar56;
            _swift_getEnumCaseMultiPayload(lVar70,uVar43);
            uVar11 = *(undefined8 *)(unaff_x22 + 0x610);
            if ((int)lVar70 != 0) {
              lVar70 = *(long *)(unaff_x22 + 0x5c8);
              uVar73 = *(undefined8 *)(unaff_x22 + 0x5c0);
LAB_1003ae4b0:
              (**(code **)(lVar70 + 8))(uVar11,uVar73);
              goto LAB_1003ae4c8;
            }
            PVar64.unknown = *(undefined **)(unaff_x22 + 0x5d8);
            uVar73 = *(undefined8 *)(unaff_x22 + 0x5c0);
            pcVar67 = *(code **)(*(long *)(unaff_x22 + 0x5c8) + 0x20);
            (*pcVar67)(*(undefined8 *)(unaff_x22 + 0x5e0),uVar11,uVar73);
            uVar43 = lVar71 + lVar56;
            (*pcVar67)(PVar64.unknown,uVar43,uVar73);
            DVar12 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation(PVar64);
            uVar60 = uVar43;
            DVar13 = CryptoKit::P256::Signing::PublicKey::get_rawRepresentation(DVar12.unknown);
            uVar9 = (uint)(uVar43 >> 0x20);
            uVar22 = uVar9 >> 0x1e;
            iVar21 = (int)DVar12.unknown;
            iVar10 = (int)((ulong)DVar12.unknown >> 0x20);
            if (uVar9 >> 0x1e < 2) {
              if (uVar22 == 0) {
                uVar44 = uVar43 >> 0x30 & 0xff;
              }
              else {
                if (SBORROW4(iVar10,iVar21)) {
                    /* WARNING: Does not return */
                  pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a00);
                  (*pcVar67)();
                }
                uVar44 = (ulong)(iVar10 - iVar21);
              }
            }
            else if (uVar22 == 2) {
              uVar44 = *(long *)(DVar12.unknown + 0x18) - *(long *)(DVar12.unknown + 0x10);
              if (SBORROW8(*(long *)(DVar12.unknown + 0x18),*(long *)(DVar12.unknown + 0x10))) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a04);
                (*pcVar67)();
              }
            }
            else {
              uVar44 = 0;
            }
            uVar9 = (uint)(uVar60 >> 0x20);
            uVar49 = uVar9 >> 0x1e;
            if (1 < uVar9 >> 0x1e) {
              if (uVar49 == 2) {
                uVar61 = *(long *)(DVar13.unknown + 0x18) - *(long *)(DVar13.unknown + 0x10);
                if (SBORROW8(*(long *)(DVar13.unknown + 0x18),*(long *)(DVar13.unknown + 0x10))) {
                    /* WARNING: Does not return */
                  pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a08);
                  (*pcVar67)();
                }
                goto joined_r0x0001003aeb70;
              }
              if (uVar44 == 0) goto LAB_1003aecdc;
LAB_1003aec5c:
              uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
              uVar73 = *(undefined8 *)(unaff_x22 + 0x5e0);
              uVar77 = *(undefined8 *)(unaff_x22 + 0x5d8);
              lVar70 = *(long *)(unaff_x22 + 0x5c8);
              uVar81 = *(undefined8 *)(unaff_x22 + 0x5c0);
LAB_1003aec70:
              FUN_1000863a4();
              FUN_1000863a4(DVar12.unknown,uVar43);
              pcVar67 = *(code **)(lVar70 + 8);
              (*pcVar67)(uVar77,uVar81);
              (*pcVar67)(uVar73,uVar81);
              goto LAB_1003aeca8;
            }
            if (uVar49 == 0) {
              uVar61 = uVar60 >> 0x30 & 0xff;
            }
            else {
              iVar10 = (int)((ulong)DVar13.unknown >> 0x20);
              if (SBORROW4(iVar10,(int)DVar13.unknown)) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a0c);
                (*pcVar67)();
              }
              uVar61 = (ulong)(iVar10 - (int)DVar13.unknown);
            }
joined_r0x0001003aeb70:
            if (uVar44 != uVar61) goto LAB_1003aec5c;
            if ((long)uVar44 < 1) {
LAB_1003aecdc:
              uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
              uVar73 = *(undefined8 *)(unaff_x22 + 0x5e0);
              uVar77 = *(undefined8 *)(unaff_x22 + 0x5d8);
              lVar70 = *(long *)(unaff_x22 + 0x5c8);
              uVar81 = *(undefined8 *)(unaff_x22 + 0x5c0);
              FUN_1000863a4();
              goto LAB_1003aecfc;
            }
            if (uVar22 < 2) {
              if (uVar22 == 0) {
                *(char *)(unaff_x22 + 0x3bd) = (char)DVar12.unknown;
                *(char *)(unaff_x22 + 0x3be) = (char)((ulong)DVar12.unknown >> 8);
                *(char *)(unaff_x22 + 0x3bf) = (char)((ulong)DVar12.unknown >> 0x10);
                *(char *)(unaff_x22 + 0x3c0) = (char)((ulong)DVar12.unknown >> 0x18);
                *(char *)(unaff_x22 + 0x3c1) = (char)((ulong)DVar12.unknown >> 0x20);
                *(char *)(unaff_x22 + 0x3c2) = (char)((ulong)DVar12.unknown >> 0x28);
                *(char *)(unaff_x22 + 0x3c3) = (char)((ulong)DVar12.unknown >> 0x30);
                *(char *)(unaff_x22 + 0x3c4) = (char)((ulong)DVar12.unknown >> 0x38);
                *(char *)(unaff_x22 + 0x3c5) = (char)uVar43;
                *(char *)(unaff_x22 + 0x3c6) = (char)(uVar43 >> 8);
                *(char *)(unaff_x22 + 0x3c7) = (char)(uVar43 >> 0x10);
                *(char *)(unaff_x22 + 0x3c8) = (char)(uVar43 >> 0x18);
                *(char *)(unaff_x22 + 0x3c9) = (char)(uVar43 >> 0x20);
                *(char *)(unaff_x22 + 0x3ca) = (char)(uVar43 >> 0x28);
                FUN_10028e528(unaff_x22 + 0x7b1,unaff_x22 + 0x3bd,
                              unaff_x22 + 0x3bd + (uVar43 >> 0x30 & 0xff),DVar13.unknown,uVar60);
                if (local_f0 != 0) goto LAB_1003b0608;
                FUN_1000863a4(DVar13.unknown,uVar60);
                FUN_1000863a4(DVar12.unknown,uVar43);
                bVar66 = *(byte *)(unaff_x22 + 0x7b1);
              }
              else {
                lVar71 = (long)iVar21;
                lVar70 = ((long)DVar12.unknown >> 0x20) - lVar71;
                if ((long)DVar12.unknown >> 0x20 < lVar71) {
                    /* WARNING: Does not return */
                  pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a1c);
                  (*pcVar67)();
                }
                DVar15 = DVar12;
                FUN_10008645c(DVar12.unknown,uVar43);
                Foundation::__DataStorage::_get__bytes
                          ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),
                           (__DataStorage *)DVar15.unknown);
                p_Var16 = (__DataStorage *)0x0;
                if ((__DataStorage *)DVar15.unknown != (__DataStorage *)0x0) {
                  p_Var16 = (__DataStorage *)
                            Foundation::__DataStorage::get__offset
                                      ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),
                                       (__DataStorage *)DVar15.unknown);
                  if (SBORROW8(lVar71,(long)p_Var16)) {
                    /* WARNING: Does not return */
                    pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a2c);
                    (*pcVar67)();
                  }
                  DVar15.unknown = DVar15.unknown + (lVar71 - (long)p_Var16);
                }
                lVar71 = Foundation::__DataStorage::get__length
                                   ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),p_Var16);
                if (lVar70 <= lVar71) {
                  lVar71 = lVar70;
                }
                p_Var16 = (__DataStorage *)0x0;
                if ((__DataStorage *)DVar15.unknown != (__DataStorage *)0x0) {
                  p_Var16 = (__DataStorage *)(DVar15.unknown + lVar71);
                }
                FUN_10028e528(unaff_x22 + 0x7af,DVar15.unknown,p_Var16,DVar13.unknown,uVar60);
                FUN_1000863a4(DVar12.unknown,uVar43);
                if (local_f0 != 0) goto LAB_1003b0608;
                FUN_1000863a4(DVar13.unknown,uVar60);
                FUN_1000863a4(DVar12.unknown,uVar43);
                bVar66 = *(byte *)(unaff_x22 + 0x7af);
              }
            }
            else if (uVar22 == 2) {
              lVar70 = *(long *)(DVar12.unknown + 0x10);
              lVar71 = *(long *)(DVar12.unknown + 0x18);
              _swift_retain(DVar12.unknown);
              p_Var16 = (__DataStorage *)(uVar43 & 0x3fffffffffffffff);
              _swift_retain();
              Foundation::__DataStorage::_get__bytes
                        ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),p_Var16);
              p_Var14 = (__DataStorage *)0x0;
              if (p_Var16 != (__DataStorage *)0x0) {
                p_Var14 = (__DataStorage *)
                          Foundation::__DataStorage::get__offset
                                    ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),p_Var16);
                if (SBORROW8(lVar70,(long)p_Var14)) {
                    /* WARNING: Does not return */
                  pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a28);
                  (*pcVar67)();
                }
                p_Var16 = p_Var16 + (lVar70 - (long)p_Var14);
              }
              lVar56 = lVar71 - lVar70;
              if (SBORROW8(lVar71,lVar70)) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a20);
                (*pcVar67)();
              }
              lVar70 = Foundation::__DataStorage::get__length
                                 ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),p_Var14);
              if (lVar56 <= lVar70) {
                lVar70 = lVar56;
              }
              p_Var14 = (__DataStorage *)0x0;
              if (p_Var16 != (__DataStorage *)0x0) {
                p_Var14 = p_Var16 + lVar70;
              }
              FUN_10028e528(unaff_x22 + 0x7ae,p_Var16,p_Var14,DVar13.unknown,uVar60);
              _swift_release(DVar12.unknown);
              _swift_release(uVar43 & 0x3fffffffffffffff);
              if (local_f0 != 0) {
LAB_1003b0608:
                if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar23) {
                  return;
                }
                goto LAB_1003b0a30;
              }
              FUN_1000863a4(DVar13.unknown,uVar60);
              FUN_1000863a4(DVar12.unknown,uVar43);
              bVar66 = *(byte *)(unaff_x22 + 0x7ae);
            }
            else {
              *(undefined8 *)(unaff_x22 + 0x3a7) = 0;
              *puVar4 = 0;
              FUN_10028e528(unaff_x22 + 0x7b3,puVar4,puVar4,DVar13.unknown,uVar60);
              if (local_f0 != 0) goto LAB_1003b0608;
              FUN_1000863a4(DVar13.unknown,uVar60);
              FUN_1000863a4(DVar12.unknown,uVar43);
              bVar66 = *(byte *)(unaff_x22 + 0x7b3);
            }
            uVar73 = *(undefined8 *)(unaff_x22 + 0x620);
            uVar11 = *(undefined8 *)(unaff_x22 + 0x5e0);
            uVar77 = *(undefined8 *)(unaff_x22 + 0x5c0);
            pcVar67 = *(code **)(*(long *)(unaff_x22 + 0x5c8) + 8);
            (*pcVar67)(*(undefined8 *)(unaff_x22 + 0x5d8),uVar77);
            (*pcVar67)(uVar11,uVar77);
            FUN_100014e90(uVar73,FUN_10034cbe8);
            local_f0 = 0;
            if ((bVar66 & 1) == 0) goto LAB_1003aecb4;
            goto LAB_1003af56c;
          }
          FUN_100009368(uVar11,*(undefined8 *)(unaff_x22 + 0x608),FUN_10034cbe8);
          lVar70 = lVar71 + lVar56;
          _swift_getEnumCaseMultiPayload(lVar70,uVar43);
          uVar11 = *(undefined8 *)(unaff_x22 + 0x608);
          if ((int)lVar70 != 1) {
            lVar70 = *(long *)(unaff_x22 + 0x5a0);
            uVar73 = *(undefined8 *)(unaff_x22 + 0x598);
            goto LAB_1003ae4b0;
          }
          PVar63.unknown = *(undefined **)(unaff_x22 + 0x5b0);
          uVar73 = *(undefined8 *)(unaff_x22 + 0x598);
          pcVar67 = *(code **)(*(long *)(unaff_x22 + 0x5a0) + 0x20);
          (*pcVar67)(*(undefined8 *)(unaff_x22 + 0x5b8),uVar11,uVar73);
          uVar43 = lVar71 + lVar56;
          (*pcVar67)(PVar63.unknown,uVar43,uVar73);
          DVar12 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation(PVar63);
          uVar60 = uVar43;
          DVar13 = CryptoKit::P384::Signing::PublicKey::get_rawRepresentation(DVar12.unknown);
          uVar9 = (uint)(uVar43 >> 0x20);
          uVar22 = uVar9 >> 0x1e;
          iVar21 = (int)DVar12.unknown;
          iVar10 = (int)((ulong)DVar12.unknown >> 0x20);
          if (uVar9 >> 0x1e < 2) {
            if (uVar22 == 0) {
              uVar44 = uVar43 >> 0x30 & 0xff;
            }
            else {
              if (SBORROW4(iVar10,iVar21)) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09d4);
                (*pcVar67)();
              }
              uVar44 = (ulong)(iVar10 - iVar21);
            }
          }
          else if (uVar22 == 2) {
            uVar44 = *(long *)(DVar12.unknown + 0x18) - *(long *)(DVar12.unknown + 0x10);
            if (SBORROW8(*(long *)(DVar12.unknown + 0x18),*(long *)(DVar12.unknown + 0x10))) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09e4);
              (*pcVar67)();
            }
          }
          else {
            uVar44 = 0;
          }
          uVar9 = (uint)(uVar60 >> 0x20);
          uVar49 = uVar9 >> 0x1e;
          if (1 < uVar9 >> 0x1e) {
            if (uVar49 == 2) {
              uVar61 = *(long *)(DVar13.unknown + 0x18) - *(long *)(DVar13.unknown + 0x10);
              if (SBORROW8(*(long *)(DVar13.unknown + 0x18),*(long *)(DVar13.unknown + 0x10))) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09f0);
                (*pcVar67)();
              }
              goto joined_r0x0001003ae82c;
            }
            if (uVar44 != 0) goto LAB_1003ae914;
LAB_1003aead0:
            uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
            uVar73 = *(undefined8 *)(unaff_x22 + 0x5b8);
            uVar77 = *(undefined8 *)(unaff_x22 + 0x5b0);
            lVar70 = *(long *)(unaff_x22 + 0x5a0);
            uVar81 = *(undefined8 *)(unaff_x22 + 0x598);
            FUN_1000863a4();
LAB_1003aecfc:
            FUN_1000863a4(DVar12.unknown,uVar43);
            pcVar67 = *(code **)(lVar70 + 8);
            (*pcVar67)(uVar77,uVar81);
            (*pcVar67)(uVar73,uVar81);
            goto LAB_1003aed1c;
          }
          if (uVar49 == 0) {
            uVar61 = uVar60 >> 0x30 & 0xff;
          }
          else {
            iVar10 = (int)((ulong)DVar13.unknown >> 0x20);
            if (SBORROW4(iVar10,(int)DVar13.unknown)) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09f4);
              (*pcVar67)();
            }
            uVar61 = (ulong)(iVar10 - (int)DVar13.unknown);
          }
joined_r0x0001003ae82c:
          if (uVar44 != uVar61) {
LAB_1003ae914:
            uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
            uVar73 = *(undefined8 *)(unaff_x22 + 0x5b8);
            uVar77 = *(undefined8 *)(unaff_x22 + 0x5b0);
            lVar70 = *(long *)(unaff_x22 + 0x5a0);
            uVar81 = *(undefined8 *)(unaff_x22 + 0x598);
            goto LAB_1003aec70;
          }
          if ((long)uVar44 < 1) goto LAB_1003aead0;
          if (1 < uVar22) {
            if (uVar22 == 2) {
              uVar44 = *(ulong *)(DVar12.unknown + 0x10);
              uVar11 = *(undefined8 *)(DVar12.unknown + 0x18);
              FUN_10008645c();
              FUN_10008645c(DVar13.unknown,uVar60);
              _swift_retain(DVar12.unknown);
              _swift_retain(uVar43 & 0x3fffffffffffffff);
              FUN_10028f1c0(uVar44,uVar11,uVar43 & 0x3fffffffffffffff,DVar13.unknown,uVar60);
              FUN_1000863a4(DVar13.unknown,uVar60);
              if (local_f0 == 0) {
                _swift_release(DVar12.unknown);
                _swift_release(uVar43 & 0x3fffffffffffffff);
                FUN_1000863a4(DVar13.unknown,uVar60);
                FUN_1000863a4(DVar12.unknown,uVar43);
                FUN_1000863a4(DVar13.unknown,uVar60);
                goto LAB_1003af334;
              }
              FUN_1000863a4(DVar13.unknown,uVar60);
LAB_1003b0868:
              _swift_release(DVar12.unknown);
              lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
              goto joined_r0x0001003b0880;
            }
            *(undefined8 *)(unaff_x22 + 0x268) = 0;
            *puVar2 = 0;
            FUN_10008645c();
            FUN_10028e528(unaff_x22 + 0x7ad,puVar2,puVar2,DVar13.unknown,uVar60);
            FUN_1000863a4(DVar13.unknown,uVar60);
            if (local_f0 != 0) goto LAB_1003b0608;
            FUN_1000863a4(DVar12.unknown,uVar43);
            FUN_1000863a4(DVar13.unknown,uVar60);
            uVar44 = (ulong)*(byte *)(unaff_x22 + 0x7ad);
LAB_1003af334:
            uVar73 = *(undefined8 *)(unaff_x22 + 0x620);
            uVar77 = *(undefined8 *)(unaff_x22 + 0x5b8);
            uVar11 = *(undefined8 *)(unaff_x22 + 0x5b0);
            lVar70 = *(long *)(unaff_x22 + 0x5a0);
            uVar81 = *(undefined8 *)(unaff_x22 + 0x598);
LAB_1003af348:
            pcVar67 = *(code **)(lVar70 + 8);
            (*pcVar67)(uVar11,uVar81);
            (*pcVar67)(uVar77,uVar81);
LAB_1003af364:
            FUN_100014e90(uVar73,FUN_10034cbe8);
LAB_1003af374:
            local_f0 = 0;
            if ((uVar44 & 1) != 0) goto LAB_1003af56c;
LAB_1003aecb4:
            uVar11 = *(undefined8 *)(unaff_x22 + 0x638);
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x630),FUN_10034cc84);
            FUN_100014e90(uVar11,FUN_10034cc84);
            goto LAB_1003af8b0;
          }
          if (uVar22 == 0) {
            *(char *)(unaff_x22 + 0x2b2) = (char)DVar12.unknown;
            *(char *)(unaff_x22 + 0x2b3) = (char)((ulong)DVar12.unknown >> 8);
            *(char *)(unaff_x22 + 0x2b4) = (char)((ulong)DVar12.unknown >> 0x10);
            *(char *)(unaff_x22 + 0x2b5) = (char)((ulong)DVar12.unknown >> 0x18);
            *(char *)(unaff_x22 + 0x2b6) = (char)((ulong)DVar12.unknown >> 0x20);
            *(char *)(unaff_x22 + 0x2b7) = (char)((ulong)DVar12.unknown >> 0x28);
            *(char *)(unaff_x22 + 0x2b8) = (char)((ulong)DVar12.unknown >> 0x30);
            *(char *)(unaff_x22 + 0x2b9) = (char)((ulong)DVar12.unknown >> 0x38);
            *(char *)(unaff_x22 + 0x2ba) = (char)uVar43;
            *(char *)(unaff_x22 + 699) = (char)(uVar43 >> 8);
            *(char *)(unaff_x22 + 700) = (char)(uVar43 >> 0x10);
            *(char *)(unaff_x22 + 0x2bd) = (char)(uVar43 >> 0x18);
            *(char *)(unaff_x22 + 0x2be) = (char)(uVar43 >> 0x20);
            *(char *)(unaff_x22 + 0x2bf) = (char)(uVar43 >> 0x28);
            FUN_10008645c();
            FUN_10028e528(unaff_x22 + 0x3db,unaff_x22 + 0x2b2,
                          unaff_x22 + 0x2b2 + (uVar43 >> 0x30 & 0xff),DVar13.unknown,uVar60);
            FUN_1000863a4(DVar13.unknown,uVar60);
            if (local_f0 == 0) {
              FUN_1000863a4(DVar12.unknown,uVar43);
              FUN_1000863a4(DVar13.unknown,uVar60);
              uVar44 = (ulong)*(byte *)(unaff_x22 + 0x3db);
              goto LAB_1003af334;
            }
            goto LAB_1003b0608;
          }
          lVar71 = (long)iVar21;
          lVar70 = ((long)DVar12.unknown >> 0x20) - lVar71;
          if ((long)DVar12.unknown >> 0x20 < lVar71) {
                    /* WARNING: Does not return */
            pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a10);
            (*pcVar67)();
          }
          FUN_10008645c();
          DVar15 = DVar12;
          FUN_10008645c(DVar12.unknown,uVar43);
          Foundation::__DataStorage::_get__bytes
                    ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),(__DataStorage *)DVar15.unknown)
          ;
          p_Var16 = (__DataStorage *)0x0;
          if ((__DataStorage *)DVar15.unknown != (__DataStorage *)0x0) {
            p_Var16 = (__DataStorage *)
                      Foundation::__DataStorage::get__offset
                                ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),
                                 (__DataStorage *)DVar15.unknown);
            if (SBORROW8(lVar71,(long)p_Var16)) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a24);
              (*pcVar67)();
            }
            DVar15.unknown = DVar15.unknown + (lVar71 - (long)p_Var16);
          }
          lVar71 = Foundation::__DataStorage::get__length
                             ((__DataStorage *)(uVar43 & 0x3fffffffffffffff),p_Var16);
          if (lVar70 <= lVar71) {
            lVar71 = lVar70;
          }
          p_Var16 = (__DataStorage *)0x0;
          if ((__DataStorage *)DVar15.unknown != (__DataStorage *)0x0) {
            p_Var16 = (__DataStorage *)(DVar15.unknown + lVar71);
          }
          FUN_10028e528(unaff_x22 + 0x3da,DVar15.unknown,p_Var16,DVar13.unknown,uVar60);
          if (local_f0 == 0) {
            FUN_1000863a4(DVar12.unknown,uVar43);
            FUN_1000863a4(DVar13.unknown,uVar60);
            FUN_1000863a4(DVar12.unknown,uVar43);
            FUN_1000863a4(DVar13.unknown,uVar60);
            uVar44 = (ulong)*(byte *)(unaff_x22 + 0x3da);
            goto LAB_1003af334;
          }
          FUN_1000863a4(DVar13.unknown,uVar60);
          lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
joined_r0x0001003b092c:
          if (lVar50 == lVar23) {
            FUN_1000863a4(DVar12.unknown,uVar43);
            return;
          }
          goto LAB_1003b0a30;
        }
        if (iVar21 == 2) {
          FUN_100009368(uVar11,*(undefined8 *)(unaff_x22 + 0x600),FUN_10034cbe8);
          lVar70 = lVar71 + lVar56;
          _swift_getEnumCaseMultiPayload(lVar70,uVar43);
          uVar11 = *(undefined8 *)(unaff_x22 + 0x600);
          if ((int)lVar70 != 2) {
            lVar70 = *(long *)(unaff_x22 + 0x578);
            uVar73 = *(undefined8 *)(unaff_x22 + 0x570);
            goto LAB_1003ae4b0;
          }
          PVar62.unknown = *(undefined **)(unaff_x22 + 0x588);
          uVar73 = *(undefined8 *)(unaff_x22 + 0x570);
          pcVar67 = *(code **)(*(long *)(unaff_x22 + 0x578) + 0x20);
          (*pcVar67)(*(undefined8 *)(unaff_x22 + 0x590),uVar11,uVar73);
          uVar43 = lVar71 + lVar56;
          (*pcVar67)(PVar62.unknown,uVar43,uVar73);
          DVar12 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(PVar62);
          uVar60 = uVar43;
          DVar13 = CryptoKit::P521::Signing::PublicKey::get_rawRepresentation(DVar12.unknown);
          uVar9 = (uint)(uVar43 >> 0x20);
          uVar22 = uVar9 >> 0x1e;
          iVar21 = (int)DVar12.unknown;
          iVar10 = (int)((ulong)DVar12.unknown >> 0x20);
          if (uVar9 >> 0x1e < 2) {
            if (uVar22 == 0) {
              uVar44 = uVar43 >> 0x30 & 0xff;
            }
            else {
              if (SBORROW4(iVar10,iVar21)) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09d8);
                (*pcVar67)();
              }
              uVar44 = (ulong)(iVar10 - iVar21);
            }
          }
          else if (uVar22 == 2) {
            uVar44 = *(long *)(DVar12.unknown + 0x18) - *(long *)(DVar12.unknown + 0x10);
            if (SBORROW8(*(long *)(DVar12.unknown + 0x18),*(long *)(DVar12.unknown + 0x10))) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09e0);
              (*pcVar67)();
            }
          }
          else {
            uVar44 = 0;
          }
          uVar9 = (uint)(uVar60 >> 0x20);
          uVar49 = uVar9 >> 0x1e;
          if (uVar9 >> 0x1e < 2) {
            if (uVar49 == 0) {
              uVar61 = uVar60 >> 0x30 & 0xff;
            }
            else {
              iVar10 = (int)((ulong)DVar13.unknown >> 0x20);
              if (SBORROW4(iVar10,(int)DVar13.unknown)) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09f8);
                (*pcVar67)();
              }
              uVar61 = (ulong)(iVar10 - (int)DVar13.unknown);
            }
joined_r0x0001003ae6b8:
            if (uVar44 == uVar61) {
              if ((long)uVar44 < 1) {
LAB_1003aeaac:
                uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
                uVar73 = *(undefined8 *)(unaff_x22 + 0x590);
                uVar77 = *(undefined8 *)(unaff_x22 + 0x588);
                lVar70 = *(long *)(unaff_x22 + 0x578);
                uVar81 = *(undefined8 *)(unaff_x22 + 0x570);
                FUN_1000863a4();
                goto LAB_1003aecfc;
              }
              if (uVar22 < 2) {
                if (uVar22 == 0) {
                  *(char *)(unaff_x22 + 0x3af) = (char)DVar12.unknown;
                  *(char *)(unaff_x22 + 0x3b0) = (char)((ulong)DVar12.unknown >> 8);
                  *(char *)(unaff_x22 + 0x3b1) = (char)((ulong)DVar12.unknown >> 0x10);
                  *(char *)(unaff_x22 + 0x3b2) = (char)((ulong)DVar12.unknown >> 0x18);
                  *(char *)(unaff_x22 + 0x3b3) = (char)((ulong)DVar12.unknown >> 0x20);
                  *(char *)(unaff_x22 + 0x3b4) = (char)((ulong)DVar12.unknown >> 0x28);
                  *(char *)(unaff_x22 + 0x3b5) = (char)((ulong)DVar12.unknown >> 0x30);
                  *(char *)(unaff_x22 + 0x3b6) = (char)((ulong)DVar12.unknown >> 0x38);
                  *(char *)(unaff_x22 + 0x3b7) = (char)uVar43;
                  *(char *)(unaff_x22 + 0x3b8) = (char)(uVar43 >> 8);
                  *(char *)(unaff_x22 + 0x3b9) = (char)(uVar43 >> 0x10);
                  *(char *)(unaff_x22 + 0x3ba) = (char)(uVar43 >> 0x18);
                  *(char *)(unaff_x22 + 0x3bb) = (char)(uVar43 >> 0x20);
                  *(char *)(unaff_x22 + 0x3bc) = (char)(uVar43 >> 0x28);
                  FUN_10008645c();
                  FUN_10008645c(DVar13.unknown,uVar60);
                  FUN_10028e528(unaff_x22 + 0x7b0,unaff_x22 + 0x3af,
                                unaff_x22 + 0x3af + (uVar43 >> 0x30 & 0xff),DVar13.unknown,uVar60);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  if (local_f0 != 0) {
LAB_1003b0650:
                    lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
                    DVar12 = DVar13;
                    uVar43 = uVar60;
                    goto joined_r0x0001003b092c;
                  }
                  FUN_1000863a4(DVar12.unknown,uVar43);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  uVar44 = (ulong)*(byte *)(unaff_x22 + 0x7b0);
                }
                else {
                  uVar44 = (ulong)iVar21;
                  if ((long)DVar12.unknown >> 0x20 < (long)uVar44) {
                    /* WARNING: Does not return */
                    pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a18);
                    (*pcVar67)();
                  }
                  FUN_10008645c();
                  FUN_10008645c(DVar13.unknown,uVar60);
                  FUN_10008645c(DVar13.unknown,uVar60);
                  FUN_10008645c(DVar12.unknown,uVar43);
                  FUN_10028f1c0(uVar44,(long)DVar12.unknown >> 0x20,uVar43 & 0x3fffffffffffffff,
                                DVar13.unknown,uVar60);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  if (local_f0 != 0) {
                    FUN_1000863a4(DVar13.unknown,uVar60);
                    FUN_1000863a4(DVar13.unknown,uVar60);
                    lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
                    goto joined_r0x0001003b092c;
                  }
                  FUN_1000863a4(DVar12.unknown,uVar43);
LAB_1003af034:
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  FUN_1000863a4(DVar12.unknown,uVar43);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                }
              }
              else {
                if (uVar22 == 2) {
                  uVar44 = *(ulong *)(DVar12.unknown + 0x10);
                  uVar11 = *(undefined8 *)(DVar12.unknown + 0x18);
                  FUN_10008645c();
                  FUN_10008645c(DVar13.unknown,uVar60);
                  FUN_10008645c(DVar13.unknown,uVar60);
                  _swift_retain(DVar12.unknown);
                  _swift_retain(uVar43 & 0x3fffffffffffffff);
                  FUN_10028f1c0(uVar44,uVar11,uVar43 & 0x3fffffffffffffff,DVar13.unknown,uVar60);
                  FUN_1000863a4(DVar13.unknown,uVar60);
                  if (local_f0 != 0) {
                    FUN_1000863a4(DVar13.unknown,uVar60);
                    FUN_1000863a4(DVar13.unknown,uVar60);
                    goto LAB_1003b0868;
                  }
                  _swift_release(DVar12.unknown);
                  _swift_release(uVar43 & 0x3fffffffffffffff);
                  goto LAB_1003af034;
                }
                *(undefined8 *)(unaff_x22 + 0x3d1) = 0;
                *puVar5 = 0;
                FUN_10008645c();
                FUN_10008645c(DVar13.unknown,uVar60);
                FUN_10028e528(unaff_x22 + 0x7ac,puVar5,puVar5,DVar13.unknown,uVar60);
                FUN_1000863a4(DVar13.unknown,uVar60);
                if (local_f0 != 0) goto LAB_1003b0650;
                FUN_1000863a4(DVar12.unknown,uVar43);
                FUN_1000863a4(DVar13.unknown,uVar60);
                FUN_1000863a4(DVar13.unknown,uVar60);
                uVar44 = (ulong)*(byte *)(unaff_x22 + 0x7ac);
              }
              uVar73 = *(undefined8 *)(unaff_x22 + 0x620);
              uVar77 = *(undefined8 *)(unaff_x22 + 0x590);
              uVar11 = *(undefined8 *)(unaff_x22 + 0x588);
              lVar70 = *(long *)(unaff_x22 + 0x578);
              uVar81 = *(undefined8 *)(unaff_x22 + 0x570);
              goto LAB_1003af348;
            }
          }
          else {
            if (uVar49 == 2) {
              uVar61 = *(long *)(DVar13.unknown + 0x18) - *(long *)(DVar13.unknown + 0x10);
              if (SBORROW8(*(long *)(DVar13.unknown + 0x18),*(long *)(DVar13.unknown + 0x10))) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09fc);
                (*pcVar67)();
              }
              goto joined_r0x0001003ae6b8;
            }
            if (uVar44 == 0) goto LAB_1003aeaac;
          }
          uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
          uVar73 = *(undefined8 *)(unaff_x22 + 0x590);
          uVar77 = *(undefined8 *)(unaff_x22 + 0x588);
          lVar70 = *(long *)(unaff_x22 + 0x578);
          uVar81 = *(undefined8 *)(unaff_x22 + 0x570);
          FUN_1000863a4();
          FUN_1000863a4(DVar12.unknown,uVar43);
          pcVar67 = *(code **)(lVar70 + 8);
          (*pcVar67)(uVar77,uVar81);
          (*pcVar67)(uVar73,uVar81);
LAB_1003aeca8:
          FUN_100014e90(uVar11,FUN_10034cbe8);
          goto LAB_1003aecb4;
        }
        puVar51 = *(undefined8 **)(unaff_x22 + 0x5f8);
        FUN_100009368(uVar11,puVar51,FUN_10034cbe8);
        DVar12.unknown = (undefined *)*puVar51;
        iVar10 = (int)lVar71 + iVar10;
        _swift_getEnumCaseMultiPayload();
        if (iVar10 != 3) {
LAB_1003ae4c8:
          FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0x620),&DAT_1007744a8);
          goto LAB_1003aecb4;
        }
        puVar17 = *(undefined **)(lVar71 + lVar56);
        FUN_100287c70();
        uVar60 = uVar43;
        FUN_100287c70();
        uVar9 = (uint)(uVar43 >> 0x20);
        uVar22 = uVar9 >> 0x1e;
        iVar21 = (int)DVar12.unknown;
        iVar10 = (int)((ulong)DVar12.unknown >> 0x20);
        if (uVar9 >> 0x1e < 2) {
          if (uVar22 == 0) {
            uVar44 = uVar43 >> 0x30 & 0xff;
          }
          else {
            if (SBORROW4(iVar10,iVar21)) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09dc);
              (*pcVar67)();
            }
            uVar44 = (ulong)(iVar10 - iVar21);
          }
        }
        else if (uVar22 == 2) {
          uVar44 = *(long *)(DVar12.unknown + 0x18) - *(long *)(DVar12.unknown + 0x10);
          if (SBORROW8(*(long *)(DVar12.unknown + 0x18),*(long *)(DVar12.unknown + 0x10))) {
                    /* WARNING: Does not return */
            pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09d0);
            (*pcVar67)();
          }
        }
        else {
          uVar44 = 0;
        }
        uVar9 = (uint)(uVar60 >> 0x20);
        uVar49 = uVar9 >> 0x1e;
        if (uVar9 >> 0x1e < 2) {
          if (uVar49 == 0) {
            uVar61 = uVar60 >> 0x30 & 0xff;
          }
          else {
            iVar10 = (int)((ulong)puVar17 >> 0x20);
            if (SBORROW4(iVar10,(int)puVar17)) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09e8);
              (*pcVar67)();
            }
            uVar61 = (ulong)(iVar10 - (int)puVar17);
          }
joined_r0x0001003ae69c:
          if (uVar44 != uVar61) {
LAB_1003aea80:
            uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
            FUN_1000863a4();
            FUN_1000863a4(DVar12.unknown,uVar43);
            goto LAB_1003aeca8;
          }
          if ((long)uVar44 < 1) goto LAB_1003aeaf8;
          if (uVar22 < 2) {
            if (uVar22 != 0) {
              lVar70 = (long)iVar21;
              if ((long)DVar12.unknown >> 0x20 < lVar70) {
                    /* WARNING: Does not return */
                pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a14);
                (*pcVar67)();
              }
              FUN_10008645c();
              FUN_10008645c(puVar17,uVar60);
              FUN_10008645c(puVar17,uVar60);
              FUN_10008645c(DVar12.unknown,uVar43);
              FUN_10028f1c0(lVar70,(long)DVar12.unknown >> 0x20,uVar43 & 0x3fffffffffffffff,puVar17,
                            uVar60);
              if (local_f0 != 0) {
                FUN_1000863a4(puVar17,uVar60);
                FUN_1000863a4(puVar17,uVar60);
                FUN_1000863a4(puVar17,uVar60);
                lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
                goto joined_r0x0001003b092c;
              }
              uVar73 = *(undefined8 *)(unaff_x22 + 0x620);
              uVar9 = (uint)lVar70;
              FUN_1000863a4(puVar17,uVar60);
              FUN_1000863a4(DVar12.unknown,uVar43);
LAB_1003af1c0:
              FUN_1000863a4(puVar17,uVar60);
              FUN_1000863a4(DVar12.unknown,uVar43);
              FUN_1000863a4(puVar17,uVar60);
              FUN_1000863a4(puVar17,uVar60);
              FUN_100014e90(uVar73,FUN_10034cbe8);
              local_f0 = 0;
              if ((uVar9 & 1) != 0) goto LAB_1003af56c;
              goto LAB_1003aecb4;
            }
            *(char *)(unaff_x22 + 0x302) = (char)DVar12.unknown;
            *(char *)(unaff_x22 + 0x303) = (char)((ulong)DVar12.unknown >> 8);
            *(char *)(unaff_x22 + 0x304) = (char)((ulong)DVar12.unknown >> 0x10);
            *(char *)(unaff_x22 + 0x305) = (char)((ulong)DVar12.unknown >> 0x18);
            *(char *)(unaff_x22 + 0x306) = (char)((ulong)DVar12.unknown >> 0x20);
            *(char *)(unaff_x22 + 0x307) = (char)((ulong)DVar12.unknown >> 0x28);
            *(char *)(unaff_x22 + 0x308) = (char)((ulong)DVar12.unknown >> 0x30);
            *(char *)(unaff_x22 + 0x309) = (char)((ulong)DVar12.unknown >> 0x38);
            *(char *)(unaff_x22 + 0x30a) = (char)uVar43;
            *(char *)(unaff_x22 + 0x30b) = (char)(uVar43 >> 8);
            *(char *)(unaff_x22 + 0x30c) = (char)(uVar43 >> 0x10);
            *(char *)(unaff_x22 + 0x30d) = (char)(uVar43 >> 0x18);
            *(char *)(unaff_x22 + 0x30e) = (char)(uVar43 >> 0x20);
            *(char *)(unaff_x22 + 0x30f) = (char)(uVar43 >> 0x28);
            FUN_10008645c();
            FUN_10008645c(puVar17,uVar60);
            FUN_10028e528(unaff_x22 + 0x3d9,unaff_x22 + 0x302,
                          unaff_x22 + 0x302 + (uVar43 >> 0x30 & 0xff),puVar17,uVar60);
            if (local_f0 != 0) {
LAB_1003b0674:
              FUN_1000863a4(puVar17,uVar60);
              lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
              DVar12.unknown = puVar17;
              uVar43 = uVar60;
              goto joined_r0x0001003b092c;
            }
            uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
            FUN_1000863a4(puVar17,uVar60);
            FUN_1000863a4(DVar12.unknown,uVar43);
            FUN_1000863a4(puVar17,uVar60);
            FUN_1000863a4(puVar17,uVar60);
            uVar44 = (ulong)*(byte *)(unaff_x22 + 0x3d9);
            FUN_100014e90(uVar11,FUN_10034cbe8);
            goto LAB_1003af374;
          }
          if (uVar22 != 2) {
            *(undefined8 *)(unaff_x22 + 0x358) = 0;
            *puVar3 = 0;
            FUN_10008645c();
            FUN_10008645c(puVar17,uVar60);
            FUN_10028e528(unaff_x22 + 0x7b2,puVar3,puVar3,puVar17,uVar60);
            if (local_f0 != 0) goto LAB_1003b0674;
            uVar73 = *(undefined8 *)(unaff_x22 + 0x620);
            FUN_1000863a4(puVar17,uVar60);
            FUN_1000863a4(DVar12.unknown,uVar43);
            FUN_1000863a4(puVar17,uVar60);
            FUN_1000863a4(puVar17,uVar60);
            uVar44 = (ulong)*(byte *)(unaff_x22 + 0x7b2);
            goto LAB_1003af364;
          }
          uVar11 = *(undefined8 *)(DVar12.unknown + 0x10);
          uVar73 = *(undefined8 *)(DVar12.unknown + 0x18);
          FUN_10008645c();
          FUN_10008645c(puVar17,uVar60);
          FUN_10008645c(puVar17,uVar60);
          _swift_retain(DVar12.unknown);
          _swift_retain(uVar43 & 0x3fffffffffffffff);
          FUN_10028f1c0(uVar11,uVar73,uVar43 & 0x3fffffffffffffff,puVar17,uVar60);
          if (local_f0 == 0) {
            uVar73 = *(undefined8 *)(unaff_x22 + 0x620);
            uVar9 = (uint)uVar11;
            FUN_1000863a4(puVar17,uVar60);
            _swift_release(DVar12.unknown);
            _swift_release(uVar43 & 0x3fffffffffffffff);
            goto LAB_1003af1c0;
          }
          FUN_1000863a4(puVar17,uVar60);
          FUN_1000863a4(puVar17,uVar60);
          FUN_1000863a4(puVar17,uVar60);
          _swift_release(DVar12.unknown);
          lVar50 = *(long *)PTR____stack_chk_guard_1006fe318;
joined_r0x0001003b0880:
          if (lVar50 == lVar23) {
            _swift_release(uVar43 & 0x3fffffffffffffff);
            return;
          }
          goto LAB_1003b0a30;
        }
        if (uVar49 == 2) {
          uVar61 = *(long *)(puVar17 + 0x18) - *(long *)(puVar17 + 0x10);
          if (SBORROW8(*(long *)(puVar17 + 0x18),*(long *)(puVar17 + 0x10))) {
                    /* WARNING: Does not return */
            pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b09ec);
            (*pcVar67)();
          }
          goto joined_r0x0001003ae69c;
        }
        if (uVar44 != 0) goto LAB_1003aea80;
LAB_1003aeaf8:
        uVar11 = *(undefined8 *)(unaff_x22 + 0x620);
        FUN_1000863a4();
        FUN_1000863a4(DVar12.unknown,uVar43);
LAB_1003aed1c:
        FUN_100014e90(uVar11,FUN_10034cbe8);
LAB_1003af56c:
        lVar56 = *(long *)(unaff_x22 + 0x750);
        lVar71 = *(long *)(unaff_x22 + 0x6b8);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x638);
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x630),FUN_10034cc84);
        FUN_100014e90(uVar11,FUN_10034cc84);
        lVar70 = DAT_100772c80;
        lVar71 = *(long *)(lVar71 + *(int *)(lVar56 + 0x34));
        _swift_bridgeObjectRetain(lVar71);
        if (lVar70 != -1) {
          _swift_once(&DAT_100772c80,FUN_100386ed8);
        }
        uVar81 = DAT_1007835a8;
        uVar77 = DAT_1007835a0;
        uVar73 = DAT_100783598;
        uVar11 = DAT_100783590;
        lVar70 = lVar71;
        FUN_100333d48();
        if (lVar70 == 0) {
          _swift_bridgeObjectRelease(lVar71);
LAB_1003af6e0:
          lVar75 = 0;
          uVar60 = 0;
          uVar83 = 0;
          uVar84 = 0;
        }
        else {
          _swift_bridgeObjectRetain(lVar71);
          _swift_unknownObjectRetain(uVar11);
          uVar84 = *(undefined8 *)(lVar71 + 0x20);
          *(undefined8 *)(unaff_x22 + 0x1e0) = *(undefined8 *)(lVar71 + 0x28);
          *puVar69 = uVar84;
          uVar83 = *(undefined8 *)(lVar71 + 0x38);
          uVar84 = *(undefined8 *)(lVar71 + 0x30);
          uVar79 = *(undefined8 *)(lVar71 + 0x48);
          uVar82 = *(undefined8 *)(lVar71 + 0x40);
          uVar24 = *(undefined8 *)(lVar71 + 0x58);
          uVar58 = *(undefined8 *)(lVar71 + 0x50);
          *(undefined8 *)(unaff_x22 + 0x218) = *(undefined8 *)(lVar71 + 0x60);
          *(undefined8 *)(unaff_x22 + 0x200) = uVar79;
          *(undefined8 *)(unaff_x22 + 0x1f8) = uVar82;
          *(undefined8 *)(unaff_x22 + 0x210) = uVar24;
          *(undefined8 *)(unaff_x22 + 0x208) = uVar58;
          *(undefined8 *)(unaff_x22 + 0x1f0) = uVar83;
          *(undefined8 *)(unaff_x22 + 0x1e8) = uVar84;
          lVar56 = 0x68;
          lVar57 = 1;
          while( true ) {
            lVar75 = *(long *)(unaff_x22 + 0x200);
            uVar60 = *(ulong *)(unaff_x22 + 0x208);
            uVar83 = *(undefined8 *)(unaff_x22 + 0x210);
            uVar84 = *(undefined8 *)(unaff_x22 + 0x218);
            uVar43 = *(ulong *)(unaff_x22 + 0x1d8);
            FUN_10034dfa0(uVar43,*(undefined8 *)(unaff_x22 + 0x1e0),
                          *(undefined8 *)(unaff_x22 + 0x1e8),*(undefined8 *)(unaff_x22 + 0x1f0),
                          uVar11,uVar73,uVar77,uVar81);
            if ((uVar43 & 1) != 0) break;
            if (lVar70 == lVar57) {
              _swift_bridgeObjectRelease_n(lVar71,2);
              _swift_unknownObjectRelease(uVar11);
              goto LAB_1003af6e0;
            }
            puVar51 = (undefined8 *)(lVar71 + lVar56);
            uVar84 = *puVar51;
            *(undefined8 *)(unaff_x22 + 0x1e0) = puVar51[1];
            *puVar69 = uVar84;
            uVar83 = puVar51[3];
            uVar84 = puVar51[2];
            uVar79 = puVar51[5];
            uVar82 = puVar51[4];
            uVar24 = puVar51[7];
            uVar58 = puVar51[6];
            *(undefined8 *)(unaff_x22 + 0x218) = puVar51[8];
            *(undefined8 *)(unaff_x22 + 0x200) = uVar79;
            *(undefined8 *)(unaff_x22 + 0x1f8) = uVar82;
            *(undefined8 *)(unaff_x22 + 0x210) = uVar24;
            *(undefined8 *)(unaff_x22 + 0x208) = uVar58;
            *(undefined8 *)(unaff_x22 + 0x1f0) = uVar83;
            *(undefined8 *)(unaff_x22 + 0x1e8) = uVar84;
            lVar56 = lVar56 + 0x48;
            bVar8 = SCARRY8(lVar57,1);
            lVar57 = lVar57 + 1;
            if (bVar8) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b064c);
              (*pcVar67)();
            }
          }
          FUN_1003414fc(puVar69);
          _swift_bridgeObjectRelease(lVar71);
          _swift_unknownObjectRelease(uVar11);
          _swift_unknownObjectRetain(lVar75);
          FUN_100341570(puVar69);
          _swift_bridgeObjectRelease(lVar71);
        }
        uVar81 = DAT_1007835a8;
        uVar77 = DAT_1007835a0;
        uVar73 = DAT_100783598;
        uVar11 = DAT_100783590;
        uVar43 = uVar86;
        FUN_100333d48();
        if (uVar43 == 0) {
LAB_1003af808:
          lVar71 = 0;
          uVar79 = 0;
          uVar82 = 0;
          uVar58 = 0;
        }
        else {
          _swift_bridgeObjectRetain(uVar86);
          _swift_unknownObjectRetain(uVar11);
          uVar82 = *(undefined8 *)(uVar86 + 0x20);
          *(undefined8 *)(unaff_x22 + 0x108) = *(undefined8 *)(uVar86 + 0x28);
          *(undefined8 *)(unaff_x22 + 0x100) = uVar82;
          uVar79 = *(undefined8 *)(uVar86 + 0x38);
          uVar82 = *(undefined8 *)(uVar86 + 0x30);
          uVar24 = *(undefined8 *)(uVar86 + 0x48);
          uVar58 = *(undefined8 *)(uVar86 + 0x40);
          uVar26 = *(undefined8 *)(uVar86 + 0x58);
          uVar25 = *(undefined8 *)(uVar86 + 0x50);
          *(undefined8 *)(unaff_x22 + 0x140) = *(undefined8 *)(uVar86 + 0x60);
          *(undefined8 *)(unaff_x22 + 0x128) = uVar24;
          *(undefined8 *)(unaff_x22 + 0x120) = uVar58;
          *(undefined8 *)(unaff_x22 + 0x138) = uVar26;
          *(undefined8 *)(unaff_x22 + 0x130) = uVar25;
          *(undefined8 *)(unaff_x22 + 0x118) = uVar79;
          *(undefined8 *)(unaff_x22 + 0x110) = uVar82;
          lVar70 = 0x68;
          uVar44 = 1;
          while( true ) {
            lVar71 = *(long *)(unaff_x22 + 0x128);
            uVar79 = *(undefined8 *)(unaff_x22 + 0x130);
            uVar82 = *(undefined8 *)(unaff_x22 + 0x138);
            uVar58 = *(undefined8 *)(unaff_x22 + 0x140);
            uVar61 = *(ulong *)(unaff_x22 + 0x100);
            FUN_10034dfa0(uVar61,*(undefined8 *)(unaff_x22 + 0x108),
                          *(undefined8 *)(unaff_x22 + 0x110),*(undefined8 *)(unaff_x22 + 0x118),
                          uVar11,uVar73,uVar77,uVar81);
            if ((uVar61 & 1) != 0) break;
            if (uVar43 == uVar44) {
              _swift_unknownObjectRelease(uVar11);
              _swift_bridgeObjectRelease(uVar86);
              goto LAB_1003af808;
            }
            puVar51 = (undefined8 *)(uVar86 + lVar70);
            uVar82 = *puVar51;
            *(undefined8 *)(unaff_x22 + 0x108) = puVar51[1];
            *(undefined8 *)(unaff_x22 + 0x100) = uVar82;
            uVar79 = puVar51[3];
            uVar82 = puVar51[2];
            uVar24 = puVar51[5];
            uVar58 = puVar51[4];
            uVar26 = puVar51[7];
            uVar25 = puVar51[6];
            *(undefined8 *)(unaff_x22 + 0x140) = puVar51[8];
            *(undefined8 *)(unaff_x22 + 0x128) = uVar24;
            *(undefined8 *)(unaff_x22 + 0x120) = uVar58;
            *(undefined8 *)(unaff_x22 + 0x138) = uVar26;
            *(undefined8 *)(unaff_x22 + 0x130) = uVar25;
            *(undefined8 *)(unaff_x22 + 0x118) = uVar79;
            *(undefined8 *)(unaff_x22 + 0x110) = uVar82;
            lVar70 = lVar70 + 0x48;
            bVar8 = SCARRY8(uVar44,1);
            uVar44 = uVar44 + 1;
            if (bVar8) {
                    /* WARNING: Does not return */
              pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0650);
              (*pcVar67)();
            }
          }
          FUN_1003414fc(unaff_x22 + 0x100);
          _swift_unknownObjectRelease(uVar11);
          _swift_unknownObjectRetain(lVar71);
          FUN_100341570(unaff_x22 + 0x100);
          _swift_bridgeObjectRelease(uVar86);
        }
        if (lVar75 == 0) {
          if (lVar71 != 0) {
LAB_1003af88c:
            _swift_unknownObjectRelease(lVar75);
            _swift_unknownObjectRelease(lVar71);
            goto LAB_1003af8b0;
          }
          FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6b8),FUN_100344010);
LAB_1003afc48:
          _swift_bridgeObjectRelease(lVar68);
          pcVar67 = *(code **)(unaff_x22 + 0x4d8);
          goto joined_r0x0001003afc5c;
        }
        if (lVar71 == 0) goto LAB_1003af88c;
        uVar11 = *(undefined8 *)(unaff_x22 + 0x6b8);
        FUN_10034e458(uVar60,uVar83,uVar84,uVar79,uVar82,uVar58);
        _swift_unknownObjectRelease(lVar71);
        _swift_unknownObjectRelease(lVar75);
        FUN_100014e90(uVar11,FUN_100344010);
        if ((uVar60 & 1) != 0) goto LAB_1003afc48;
      }
      else {
LAB_1003af8b0:
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x6b8),FUN_100344010);
      }
      lVar70 = lVar54;
    } while (lVar54 != lVar50);
    _swift_bridgeObjectRelease(lVar68);
  }
  uVar43 = *(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0);
  FUN_100410dbc(uVar43,*(undefined8 *)(unaff_x22 + 0x6c0));
  if ((uVar43 & 1) != 0) goto code_r0x0001003af908;
  lVar70 = *(long *)(unaff_x22 + 0x6a0);
  lVar50 = *(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0);
  FUN_100009368(*(long *)(unaff_x22 + 0x6c0) + (long)*(int *)(*(long *)(unaff_x22 + 0x750) + 0x28),
                *(undefined8 *)(unaff_x22 + 0x628),FUN_10034cc84);
  puVar51 = (undefined8 *)(lVar50 + *(int *)(lVar70 + 0x18));
  uVar11 = *puVar51;
  *(undefined8 *)(unaff_x22 + 0x368) = puVar51[1];
  *(undefined8 *)(unaff_x22 + 0x360) = uVar11;
  uVar73 = puVar51[3];
  uVar11 = puVar51[2];
  uVar81 = puVar51[5];
  uVar77 = puVar51[4];
  uVar83 = puVar51[7];
  uVar84 = puVar51[6];
  *(undefined1 *)(unaff_x22 + 0x3a0) = *(undefined1 *)(puVar51 + 8);
  *(undefined8 *)(unaff_x22 + 0x388) = uVar81;
  *(undefined8 *)(unaff_x22 + 0x380) = uVar77;
  *(undefined8 *)(unaff_x22 + 0x398) = uVar83;
  *(undefined8 *)(unaff_x22 + 0x390) = uVar84;
  *(undefined8 *)(unaff_x22 + 0x378) = uVar73;
  *(undefined8 *)(unaff_x22 + 0x370) = uVar11;
  puVar51 = (undefined8 *)(lVar50 + *(int *)(lVar70 + 0x14));
  uVar11 = *puVar51;
  uVar77 = puVar51[1];
  uVar73 = puVar51[2];
  uVar81 = puVar51[3];
  puVar51 = (undefined8 *)(lVar50 + *(int *)(lVar70 + 0x1c));
  uVar83 = puVar51[1];
  uVar84 = *puVar51;
  uVar79 = puVar51[3];
  uVar82 = puVar51[2];
  uVar58 = puVar51[4];
  uVar25 = puVar51[7];
  uVar24 = puVar51[6];
  *(undefined8 *)(unaff_x22 + 0x408) = puVar51[5];
  *(undefined8 *)(unaff_x22 + 0x400) = uVar58;
  *(undefined8 *)(unaff_x22 + 0x418) = uVar25;
  *(undefined8 *)(unaff_x22 + 0x410) = uVar24;
  *(undefined8 *)(unaff_x22 + 1000) = uVar83;
  *puVar1 = uVar84;
  *(undefined8 *)(unaff_x22 + 0x3f8) = uVar79;
  *(undefined8 *)(unaff_x22 + 0x3f0) = uVar82;
  _swift_unknownObjectRetain(uVar11);
  FUN_10026ac84(puVar1);
  FUN_1003d7374(unaff_x22 + 0x420,puVar1);
  if (local_f0 == 0) {
    uVar84 = *(undefined8 *)(unaff_x22 + 0x560);
    FUN_10026ac50(puVar1);
    FUN_1003a82c0(uVar84,uVar11,uVar77,uVar73,uVar81,unaff_x22 + 0x420,thunk_FUN_100397824,
                  thunk_FUN_100397840,thunk_FUN_10039785c,thunk_FUN_100397878);
    uVar77 = *(undefined8 *)(unaff_x22 + 0x628);
    uVar73 = *(undefined8 *)(unaff_x22 + 0x5f0);
    uVar81 = *(undefined8 *)(unaff_x22 + 0x5e8);
    uVar84 = *(undefined8 *)(unaff_x22 + 0x568);
    uVar83 = *(undefined8 *)(unaff_x22 + 0x560);
    FUN_10026ac50(unaff_x22 + 0x420);
    FUN_100014e4c(uVar83,uVar84,FUN_100370c14);
    FUN_100009368(uVar77,uVar73,FUN_10034cbe8);
    _swift_getEnumCaseMultiPayload(uVar73,uVar81);
    iVar10 = (int)uVar73;
    if (iVar10 < 2) {
      if (iVar10 == 0) {
        uVar73 = *(undefined8 *)(unaff_x22 + 0x628);
        uVar77 = *(undefined8 *)(unaff_x22 + 0x5d0);
        lVar50 = *(long *)(unaff_x22 + 0x5c8);
        uVar81 = *(undefined8 *)(unaff_x22 + 0x5c0);
        uVar84 = *(undefined8 *)(unaff_x22 + 0x568);
        (**(code **)(lVar50 + 0x20))(uVar77,*(undefined8 *)(unaff_x22 + 0x5f0),uVar81);
        uVar43 = unaff_x22 + 0x360;
        FUN_100371c6c(uVar43,uVar84);
      }
      else {
        uVar73 = *(undefined8 *)(unaff_x22 + 0x628);
        uVar77 = *(undefined8 *)(unaff_x22 + 0x5a8);
        lVar50 = *(long *)(unaff_x22 + 0x5a0);
        uVar81 = *(undefined8 *)(unaff_x22 + 0x598);
        uVar84 = *(undefined8 *)(unaff_x22 + 0x568);
        (**(code **)(lVar50 + 0x20))(uVar77,*(undefined8 *)(unaff_x22 + 0x5f0),uVar81);
        uVar43 = unaff_x22 + 0x360;
        FUN_100371c90(uVar43,uVar84);
      }
    }
    else {
      if (iVar10 != 2) {
        uVar73 = **(undefined8 **)(unaff_x22 + 0x5f0);
        FUN_10026ac84(puVar1);
        puVar51 = puVar1;
        FUN_10034c930(puVar1);
        FUN_10026ac50(puVar1);
        if ((*(byte *)(unaff_x22 + 0x3a0) & 1) == 0) {
          FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x568),FUN_100370c14);
          goto LAB_1003afa60;
        }
        uVar43 = *(ulong *)(unaff_x22 + 0x360);
        uVar84 = *(undefined8 *)(unaff_x22 + 0x368);
        uVar77 = *(undefined8 *)(unaff_x22 + 0x558);
        uVar81 = *(undefined8 *)(unaff_x22 + 0x550);
        FUN_100009368(*(undefined8 *)(unaff_x22 + 0x568),uVar77,FUN_100370c14);
        _swift_getEnumCaseMultiPayload(uVar77,uVar81);
        uVar81 = *(undefined8 *)(unaff_x22 + 0x558);
        iVar10 = (int)uVar77;
        if (iVar10 < 2) {
          if (iVar10 == 0) {
            uVar77 = *(undefined8 *)(unaff_x22 + 0x548);
            lVar50 = *(long *)(unaff_x22 + 0x540);
            uVar83 = *(undefined8 *)(unaff_x22 + 0x538);
            (**(code **)(lVar50 + 0x20))(uVar77,uVar81,uVar83);
            FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
            puVar17 = &DAT_100774068;
            puVar19 = PTR_typeMetadataAccessor_1006ff058;
            puVar20 = PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>CryptoKit__Digest_1006ff050;
          }
          else {
            uVar77 = *(undefined8 *)(unaff_x22 + 0x530);
            lVar50 = *(long *)(unaff_x22 + 0x528);
            uVar83 = *(undefined8 *)(unaff_x22 + 0x520);
            (**(code **)(lVar50 + 0x20))(uVar77,uVar81,uVar83);
            FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
            puVar17 = &DAT_100774060;
            puVar19 = PTR_typeMetadataAccessor_1006febc8;
            puVar20 = PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0;
          }
        }
        else if (iVar10 == 2) {
          uVar77 = *(undefined8 *)(unaff_x22 + 0x518);
          lVar50 = *(long *)(unaff_x22 + 0x510);
          uVar83 = *(undefined8 *)(unaff_x22 + 0x508);
          (**(code **)(lVar50 + 0x20))(uVar77,uVar81,uVar83);
          FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
          puVar17 = &DAT_100774058;
          puVar19 = PTR_typeMetadataAccessor_1006febe8;
          puVar20 = PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0;
        }
        else {
          uVar77 = *(undefined8 *)(unaff_x22 + 0x500);
          lVar50 = *(long *)(unaff_x22 + 0x4f8);
          uVar83 = *(undefined8 *)(unaff_x22 + 0x4f0);
          (**(code **)(lVar50 + 0x20))(uVar77,uVar81,uVar83);
          FUN_10033aa7c(unaff_x22 + 0x360,FUN_100337398);
          puVar17 = &DAT_100774050;
          puVar19 = PTR_typeMetadataAccessor_1006fec08;
          puVar20 = PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00;
        }
        FUN_100002a04(puVar17,puVar19,puVar20);
        thunk_FUN_10028d564(uVar43,uVar84,uVar77,puVar51,uVar73,uVar83,puVar17);
        FUN_10033aa7c(unaff_x22 + 0x360,FUN_10033aac8);
        (**(code **)(lVar50 + 8))(uVar77,uVar83);
        uVar73 = *(undefined8 *)(unaff_x22 + 0x628);
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x568),FUN_100370c14);
        _swift_unknownObjectRelease(uVar11);
        FUN_100014e90(uVar73,FUN_10034cc84);
        if ((uVar43 & 1) == 0) goto LAB_1003afa7c;
LAB_1003b06a8:
        *(undefined8 *)(unaff_x22 + 0x778) = 0;
        uVar73 = *(undefined8 *)(unaff_x22 + 0x6d8);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x6c0);
        uVar77 = *(undefined8 *)(unaff_x22 + 0x6b0);
        puVar69 = *(undefined8 **)(unaff_x22 + 0x670);
        lVar50 = *(long *)(unaff_x22 + 0x660);
        FUN_100009368(*(undefined8 *)(unaff_x22 + 0x690),puVar69,FUN_100413790);
        FUN_100009368(uVar11,uVar73,FUN_100344010);
        uVar11 = *puVar69;
        *(undefined8 *)(unaff_x22 + 0x4c0) = uVar11;
        FUN_100009368((long)puVar69 + (long)*(int *)(lVar50 + 0x14),uVar77,FUN_100344010);
        _swift_bridgeObjectRetain(uVar11);
        FUN_100411220();
        uVar11 = *(undefined8 *)(*(long *)(unaff_x22 + 0x4c0) + 0x10);
        FUN_100411290(uVar11);
        FUN_1004112f0(uVar11,uVar77);
        FUN_100003668();
        FUN_100009368(uVar73,uVar77,FUN_100344010);
        FUN_100411220();
        uVar11 = *(undefined8 *)(*(long *)(unaff_x22 + 0x4c0) + 0x10);
        FUN_100411290(uVar11);
        FUN_1004112f0(uVar11,uVar77);
        FUN_100003668();
        FUN_100014e90(uVar73,FUN_100344010);
        FUN_100014e90(puVar69,FUN_100413790);
        lVar68 = *(long *)(unaff_x22 + 0x4c0);
        *(long *)(unaff_x22 + 0x780) = lVar68;
        lVar50 = lVar68;
        thunk_FUN_100333d48();
        if (lVar50 == 0) {
                    /* WARNING: Does not return */
          pcVar67 = (code *)SoftwareBreakpoint(1,0x1003b0a30);
          (*pcVar67)();
        }
        iVar10 = *(int *)(unaff_x22 + 0x798);
        lVar50 = *(long *)(unaff_x22 + 0x4e8);
        puVar17 = &DAT_1007751d0;
        FUN_1001be828();
        *(undefined4 *)(unaff_x22 + 0x7a8) = *(undefined4 *)(puVar17 + 0x24);
        plVar18 = (long *)(ulong)DAT_1007751dc;
        _swift_task_alloc();
        *(long **)(unaff_x22 + 0x788) = plVar18;
        *plVar18 = unaff_x22;
        plVar18[1] = (long)FUN_1003ad134;
        if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar23) {
          FUN_1003b0c1c(lVar50 + iVar10,lVar68);
          return;
        }
LAB_1003b0a30:
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      uVar73 = *(undefined8 *)(unaff_x22 + 0x628);
      uVar77 = *(undefined8 *)(unaff_x22 + 0x580);
      lVar50 = *(long *)(unaff_x22 + 0x578);
      uVar81 = *(undefined8 *)(unaff_x22 + 0x570);
      uVar84 = *(undefined8 *)(unaff_x22 + 0x568);
      (**(code **)(lVar50 + 0x20))(uVar77,*(undefined8 *)(unaff_x22 + 0x5f0),uVar81);
      uVar43 = unaff_x22 + 0x360;
      FUN_1003720b8(uVar43,uVar84);
    }
    (**(code **)(lVar50 + 8))(uVar77,uVar81);
    FUN_100014e90(uVar84,FUN_100370c14);
    _swift_unknownObjectRelease(uVar11);
    FUN_100014e90(uVar73,FUN_10034cc84);
    if ((uVar43 & 1) != 0) goto LAB_1003b06a8;
  }
  else {
    FUN_10026ac50(puVar1);
    _swift_errorRelease(local_f0);
LAB_1003afa60:
    uVar73 = *(undefined8 *)(unaff_x22 + 0x628);
    _swift_unknownObjectRelease(uVar11);
    FUN_100014e90(uVar73,FUN_10034cc84);
  }
LAB_1003afa7c:
  local_f0 = 0;
  pcVar67 = *(code **)(unaff_x22 + 0x4d8);
  if (pcVar67 != (code *)0x0) {
    uVar11 = *(undefined8 *)(unaff_x22 + 0x6c0);
    plVar52 = *(long **)(unaff_x22 + 0x698);
    uVar73 = *(undefined8 *)(unaff_x22 + 0x648);
    uVar77 = *(undefined8 *)(unaff_x22 + 0x640);
    FUN_100009368(*(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0),uVar73,
                  FUN_100344010);
    FUN_10023643c(uVar73,uVar77,&DAT_100774750);
    _swift_bridgeObjectRetain_n(lVar68,2);
    FUN_10040e9cc(uVar77);
    FUN_10024dacc(uVar73,&DAT_100774750);
    _swift_bridgeObjectRelease(lVar68);
    FUN_100009368(uVar11,plVar52,FUN_100344010);
    lVar50 = 0;
    FUN_1003f25d0();
    *(long *)((long)plVar52 + (long)*(int *)(lVar50 + 0x14)) = lVar68;
    uVar11 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(plVar52,uVar11,4);
    (*pcVar67)(plVar52);
    local_f0 = 0;
    goto LAB_1003b0124;
  }
  goto LAB_1003ad3b0;
code_r0x0001003af908:
  pcVar67 = *(code **)(unaff_x22 + 0x4d8);
joined_r0x0001003afc5c:
  if (pcVar67 != (code *)0x0) {
    uVar11 = *(undefined8 *)(unaff_x22 + 0x6c0);
    plVar52 = *(long **)(unaff_x22 + 0x698);
    uVar73 = *(undefined8 *)(unaff_x22 + 0x648);
    uVar77 = *(undefined8 *)(unaff_x22 + 0x640);
    FUN_100009368(*(long *)(unaff_x22 + 0x690) + (long)*(int *)(unaff_x22 + 0x7a0),uVar73,
                  FUN_100344010);
    FUN_10023643c(uVar73,uVar77,&DAT_100774750);
    _swift_bridgeObjectRetain_n(lVar68,2);
    FUN_10040e9cc(uVar77);
    FUN_10024dacc(uVar73,&DAT_100774750);
    _swift_bridgeObjectRelease(lVar68);
    lVar50 = 0;
    FUN_1003f25e4();
    FUN_100009368(uVar11,(long)plVar52 + (long)*(int *)(lVar50 + 0x14),FUN_100344010);
    *plVar52 = lVar68;
    uVar11 = 0;
    FUN_1003edcf0(0);
    uVar73 = 10;
LAB_1003b0048:
    _swift_storeEnumTagMultiPayload(plVar52,uVar11,uVar73);
    (*pcVar67)(plVar52);
LAB_1003b0124:
    FUN_100014e90(plVar52,FUN_1003f04d4);
  }
  goto LAB_1003ad3b0;
}


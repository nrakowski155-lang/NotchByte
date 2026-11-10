// rea decompile_all
// name: FUN_10025e20c
// address: 0x10025e20c
// body: available
// range: 0x10025e20c-0x10025eaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025e8c0 to 0x100407478 FUN_100407478 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10025eaa4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010025e784) */
/* WARNING: Removing unreachable block (ram,0x00010025e77c) */
/* WARNING: Removing unreachable block (ram,0x00010025e79c) */
/* WARNING: Removing unreachable block (ram,0x00010025e4cc) */

void FUN_10025e20c(void)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined *puVar4;
  _StringGuts _Var5;
  undefined8 *puVar6;
  undefined *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  _StringGuts _Var10;
  _StringGuts _Var11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  void *pvVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  char *pcVar24;
  undefined8 uVar25;
  long unaff_x22;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  
  lVar14 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar21 = *(long *)(unaff_x22 + 0x1e0);
  *(long *)(unaff_x22 + 0x1d8) = lVar21;
  lVar18 = *(long *)(lVar21 + 0x10);
  _swift_bridgeObjectRetain(lVar21);
  if (lVar18 == 0) {
LAB_10025e298:
    lVar21 = *(long *)(unaff_x22 + 0x1e8);
    uVar20 = *(undefined8 *)(lVar21 + 0x18);
    lVar18 = *(long *)(lVar21 + 0x20);
    FUN_10003655c(lVar21,uVar20);
    (**(code **)(lVar18 + 8))();
    uVar22 = *(ulong *)(unaff_x22 + 0x1e0);
  }
  else {
    lVar18 = 0x676c61;
    uVar15 = 0;
    FUN_10000e920();
    if ((uVar15 & 1) == 0) goto LAB_10025e298;
    uVar22 = *(ulong *)(unaff_x22 + 0x1e0);
    uVar15 = *(ulong *)(*(long *)(uVar22 + 0x38) + lVar18 * 8);
    if (uVar15 >> 0x3d != 3) goto LAB_10025e298;
    uVar15 = uVar15 & 0x1fffffffffffffff;
    uVar20 = *(undefined8 *)(uVar15 + 0x10);
    lVar18 = *(long *)(uVar15 + 0x18);
    _swift_bridgeObjectRetain(lVar18);
  }
  puVar4 = &DAT_10071eb00;
  _swift_allocObject(&DAT_10071eb00,0x20,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar20;
  *(long *)(puVar4 + 0x18) = lVar18;
  _swift_retain();
  uVar23 = uVar22;
  _swift_isUniquelyReferenced_nonNull_native(uVar22);
  lVar18 = 0x676c61;
  uVar15 = 0;
  FUN_1002592e4(0x676c61,0xe300000000000000,uVar23);
  if ((uVar15 & 1) == 0) {
    FUN_1001b7c38();
  }
  else {
    lVar21 = *(long *)(uVar22 + 0x38);
    _swift_release(*(ulong *)(lVar21 + lVar18 * 8) & 0x1fffffffffffffff);
    *(ulong *)(lVar21 + lVar18 * 8) = (ulong)puVar4 | 0x6000000000000000;
  }
  _swift_release(puVar4);
  *(ulong *)(unaff_x22 + 0x1d8) = uVar22;
  if (*(long *)(uVar22 + 0x10) == 0) {
LAB_10025e3cc:
    uVar25 = 0xe300000000000000;
    uVar20 = 0x54574a;
  }
  else {
    _swift_bridgeObjectRetain(uVar22);
    lVar18 = 0x707974;
    uVar15 = 0;
    FUN_10000e920();
    uVar23 = uVar22;
    if ((uVar15 & 1) == 0) {
LAB_10025e3c8:
      _swift_release(uVar23);
      goto LAB_10025e3cc;
    }
    uVar15 = *(ulong *)(*(long *)(uVar22 + 0x38) + lVar18 * 8);
    uVar23 = uVar15 & 0x1fffffffffffffff;
    _swift_retain(uVar23);
    _swift_release(uVar22);
    if (uVar15 >> 0x3d != 3) goto LAB_10025e3c8;
    uVar20 = *(undefined8 *)(uVar23 + 0x10);
    uVar25 = *(undefined8 *)(uVar23 + 0x18);
    _swift_bridgeObjectRetain(uVar25);
    _swift_release(uVar23);
  }
  puVar4 = &DAT_10071eb00;
  _swift_allocObject(&DAT_10071eb00,0x20,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar20;
  *(undefined8 *)(puVar4 + 0x18) = uVar25;
  _swift_retain();
  uVar23 = uVar22;
  _swift_isUniquelyReferenced_nonNull_native(uVar22);
  lVar18 = 0x707974;
  uVar15 = 0;
  FUN_1002592e4(0x707974,0xe300000000000000,uVar23);
  *(ulong *)(unaff_x22 + 0x240) = uVar22;
  if ((uVar15 & 1) == 0) {
    FUN_1001b7c38();
  }
  else {
    lVar21 = *(long *)(uVar22 + 0x38);
    _swift_release(*(ulong *)(lVar21 + lVar18 * 8) & 0x1fffffffffffffff);
    *(ulong *)(lVar21 + lVar18 * 8) = (ulong)puVar4 | 0x6000000000000000;
  }
  _swift_release(puVar4);
  *(ulong *)(unaff_x22 + 0x1d8) = uVar22;
  uVar15 = uVar22;
  FUN_10024ff30();
  *(ulong *)(unaff_x22 + 0x248) = uVar15;
  if (uVar15 != 0) {
    if (*(long *)(uVar15 + 0x10) != 0) {
      puVar4 = &DAT_1007709b8;
      FUN_1001be828();
      lVar18 = unaff_x22 + 0x180;
      _swift_initStackObject();
      *(undefined8 *)(puVar4 + 0x18) = 2;
      *(undefined8 *)(puVar4 + 0x10) = 1;
      uVar20 = *(undefined8 *)(uVar15 + 0x28);
      *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(uVar15 + 0x20);
      *(undefined8 *)(puVar4 + 0x28) = uVar20;
      _swift_bridgeObjectRetain();
      FUN_1002790c8();
      *(long *)(unaff_x22 + 0x250) = lVar18;
      lVar21 = *(long *)(uVar15 + 0x10);
      *(long *)(unaff_x22 + 600) = lVar21;
      puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (lVar21 != 0) {
        lVar16 = *(long *)(unaff_x22 + 0x1f8);
        puVar12 = (undefined8 *)0x0;
        FUN_100250ae0(0,lVar21);
        puVar9 = (undefined8 *)(uVar15 + 0x28);
        do {
          _Var5.unknown = (undefined *)puVar9[-1];
          puVar7 = (undefined *)*puVar9;
          _swift_bridgeObjectRetain_n(puVar7,2);
          _Var10.unknown = puVar7;
          FUN_10044b250();
          pcVar24 = (char *)0x4349464954524543;
          pvVar19 = (void *)0xeb00000000455441;
          if ((_Var5.unknown != (undefined *)0x4349464954524543 ||
               _Var10.unknown != (undefined *)0xeb00000000455441) &&
             (_Var11.unknown = _Var10.unknown,
             bVar3 = Swift::_stringCompareWithSmolCheck(_Var5,_Var10,(_StringComparisonResult)0x43),
             !bVar3)) {
            Swift::_StringGuts::grow(0x3f,_Var11);
            SVar31.bridgeObject = (void *)0x80000001005a9dc0;
            SVar31.str = (char *)0xd000000000000028;
            SVar36.bridgeObject = pvVar19;
            SVar36.str = pcVar24;
            Swift::String::append(SVar31,SVar36);
            _swift_bridgeObjectRetain(_Var10.unknown);
            SVar32.bridgeObject = _Var10.unknown;
            SVar32.str = _Var5.unknown;
            SVar37.bridgeObject = pvVar19;
            SVar37.str = pcVar24;
            Swift::String::append(SVar32,SVar37);
            _swift_bridgeObjectRelease_n(_Var10.unknown,2);
            _swift_bridgeObjectRelease(puVar12);
            SVar33.bridgeObject = (void *)0xeb00000000206465;
            SVar33.str = (char *)0x746365707845202e;
            SVar38.bridgeObject = pvVar19;
            SVar38.str = pcVar24;
            Swift::String::append(SVar33,SVar38);
            SVar34.bridgeObject = (void *)0xeb00000000455441;
            SVar34.str = (char *)0x4349464954524543;
            SVar39.bridgeObject = pvVar19;
            SVar39.str = pcVar24;
            Swift::String::append(SVar34,SVar39);
            SVar35.bridgeObject = (void *)0xe800000000000000;
            SVar35.str = (char *)0x64616574736e6920;
            SVar40.bridgeObject = pvVar19;
            SVar40.str = pcVar24;
            Swift::String::append(SVar35,SVar40);
            uVar20 = 0;
            puVar9 = (undefined8 *)0xe000000000000000;
            FUN_100457d3c(0,0xe000000000000000,0xd00000000000001b,0x80000001005a9df0,0x58);
            _swift_bridgeObjectRelease();
            FUN_10023ecf8();
            _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
            *puVar9 = uVar20;
            _swift_willThrow();
            _swift_bridgeObjectRelease(puVar7);
            _swift_release(puVar1);
            _swift_bridgeObjectRelease(lVar18);
            _swift_bridgeObjectRelease(uVar15);
            _swift_release(uVar22);
            uVar20 = *(undefined8 *)(unaff_x22 + 0x230);
            uVar25 = *(undefined8 *)(unaff_x22 + 0x228);
            uVar26 = *(undefined8 *)(unaff_x22 + 0x220);
            uVar27 = *(undefined8 *)(unaff_x22 + 0x218);
            uVar28 = *(undefined8 *)(unaff_x22 + 0x210);
            uVar29 = *(undefined8 *)(unaff_x22 + 0x208);
            uVar30 = *(undefined8 *)(unaff_x22 + 0x200);
            _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x238));
            _swift_task_dealloc(uVar20);
            _swift_task_dealloc(uVar25);
            _swift_task_dealloc(uVar26);
            _swift_task_dealloc(uVar27);
            _swift_task_dealloc(uVar28);
            _swift_task_dealloc(uVar29);
            _swift_task_dealloc(uVar30);
            if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar14) {
                    /* WARNING: Could not recover jumptable at 0x00010025ea9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(unaff_x22 + 8))();
              return;
            }
            goto LAB_10025eaa4;
          }
          _swift_bridgeObjectRetain(puVar12);
          FUN_100265dec(unaff_x22 + 0x120);
          uVar20 = *(undefined8 *)(unaff_x22 + 0x210);
          puVar6 = puVar12;
          _swift_bridgeObjectRelease();
          FUN_10043af40();
          puVar13 = (undefined8 *)(ulong)*(byte *)(puVar6 + 1);
          FUN_100343048(uVar20,unaff_x22 + 0x120,*puVar6);
          uVar25 = *(undefined8 *)(unaff_x22 + 0x230);
          uVar26 = *(undefined8 *)(unaff_x22 + 0x228);
          uVar27 = *(undefined8 *)(unaff_x22 + 0x220);
          uVar20 = *(undefined8 *)(unaff_x22 + 0x218);
          FUN_10023d79c(*(undefined8 *)(unaff_x22 + 0x210),uVar20);
          FUN_10023d79c(uVar20,uVar27);
          _swift_bridgeObjectRelease(_Var10.unknown);
          _swift_bridgeObjectRelease(puVar12);
          FUN_10023d79c(uVar27,uVar26);
          FUN_10023d79c(uVar26,uVar25);
          _swift_bridgeObjectRelease(puVar7);
          uVar23 = *(ulong *)(puVar1 + 0x10);
          puVar12 = puVar13;
          if (*(ulong *)(puVar1 + 0x18) >> 1 <= uVar23) {
            puVar12 = (undefined8 *)0x1;
            FUN_100250ae0(1 < *(ulong *)(puVar1 + 0x18),uVar23 + 1);
          }
          uVar20 = *(undefined8 *)(unaff_x22 + 0x230);
          *(ulong *)(puVar1 + 0x10) = uVar23 + 1;
          uVar17 = (ulong)*(byte *)(lVar16 + 0x50);
          FUN_10023d79c(uVar20,puVar1 + *(long *)(lVar16 + 0x48) * uVar23 +
                                        (uVar17 + 0x20 & (uVar17 ^ 0xffffffffffffffff)));
          puVar9 = puVar9 + 2;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
      }
      *(undefined **)(unaff_x22 + 0x260) = puVar1;
      uVar20 = *(undefined8 *)(unaff_x22 + 0x238);
      puVar7 = puVar1;
      _swift_bridgeObjectRetain();
      FUN_100278d2c();
      *(undefined **)(unaff_x22 + 0x268) = puVar7;
      *(undefined8 *)(unaff_x22 + 0x270) = 0;
      _swift_bridgeObjectRelease(puVar1);
      _swift_bridgeObjectRetain(lVar18);
      Foundation::Date::init();
      FUN_1002797b0(unaff_x22 + 0xa8,uVar20);
      *(byte *)(unaff_x22 + 0x98) = (byte)puVar4 & 1;
      *(undefined4 *)(unaff_x22 + 0x9c) = *(undefined4 *)(unaff_x22 + 0x28b);
      *(undefined4 *)(unaff_x22 + 0x99) = *(undefined4 *)(unaff_x22 + 0x288);
      *(long *)(unaff_x22 + 0xa0) = lVar18;
      if (*(long *)(puVar1 + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10025eaa4);
        (*pcVar2)();
      }
      uVar15 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0x1f8) + 0x50);
      plVar8 = (long *)(ulong)DAT_10077607c;
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x278) = plVar8;
      puVar4 = &DAT_100770c60;
      FUN_1001be828(&DAT_100770c60);
      *plVar8 = unaff_x22;
      plVar8[1] = (long)FUN_10025eaa8;
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar14) {
        FUN_100407478(puVar1 + (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)),0,puVar7,0,0,puVar4);
        return;
      }
      goto LAB_10025eaa4;
    }
    _swift_bridgeObjectRelease(uVar15);
  }
  uVar25 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x220);
  uVar27 = *(undefined8 *)(unaff_x22 + 0x218);
  uVar28 = *(undefined8 *)(unaff_x22 + 0x210);
  uVar29 = *(undefined8 *)(unaff_x22 + 0x208);
  uVar30 = *(undefined8 *)(unaff_x22 + 0x200);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x238));
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar20);
  _swift_task_dealloc(uVar26);
  _swift_task_dealloc(uVar27);
  _swift_task_dealloc(uVar28);
  _swift_task_dealloc(uVar29);
  _swift_task_dealloc(uVar30);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar14) {
                    /* WARNING: Could not recover jumptable at 0x00010025e584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(uVar22);
    return;
  }
LAB_10025eaa4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


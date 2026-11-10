// rea decompile_all
// name: FUN_100526a88
// address: 0x100526a88
// body: available
// range: 0x100526a88-0x100526fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100526a88(void)

{
  bool bVar1;
  URL UVar2;
  undefined *puVar3;
  undefined *puVar4;
  ID IVar5;
  URL UVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  NSURL *pNVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  String SVar20;
  String SVar21;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  long local_b0;
  undefined *local_a8;
  undefined *local_a0;
  char *local_98;
  code *local_90;
  long local_88;
  long local_80;
  long local_78;
  code *local_70;
  undefined *local_68;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  local_78 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar14 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077fd18;
  local_80 = lVar14;
  FUN_1001be828();
  lVar12 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar14 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar14 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar15 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_b0 = lVar16 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (lVar16 - extraout_x12_01) - extraout_x12_02;
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_100526fa8();
  puVar3 = &DAT_10077fd20;
  local_a0 = puVar4;
  FUN_1001be828();
  lVar17 = *(long *)(lVar12 + 0x48);
  pcVar13 = (char *)((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                    ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff));
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 6;
  *(undefined8 *)(puVar3 + 0x10) = 3;
  local_90 = (code *)(puVar3 + (long)pcVar13);
  local_a8 = puVar3;
  local_98 = pcVar13;
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  UVar6.unknown = (undefined *)_objc_msgSend(IVar5,"resourceURL");
  if (UVar6.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  }
  local_70 = *(code **)(local_78 + 0x38);
  (*local_70)(lVar11,UVar6.unknown == (undefined *)0x0,1,UVar2.unknown);
  FUN_100527e88(lVar11,local_90);
  uVar7 = 0;
  FUN_100527c14(0);
  _swift_getObjCClassFromMetadata();
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"bundleForClass:",uVar7);
  UVar6.unknown = (undefined *)_objc_msgSend(IVar5,"resourceURL");
  lVar12 = local_b0;
  if (UVar6.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  }
  (*local_70)(lVar12,UVar6.unknown == (undefined *)0x0,1,UVar2.unknown);
  pcVar18 = local_90;
  FUN_100527e88(lVar12,local_90 + lVar17);
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  UVar6.unknown = (undefined *)_objc_msgSend(IVar5,"bundleURL");
  lVar12 = local_80;
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  lVar19 = local_78;
  local_90 = *(code **)(local_78 + 0x20);
  (*local_90)(pcVar18 + lVar17 * 2,lVar12,UVar2.unknown);
  (*local_70)(pcVar18 + lVar17 * 2,0,1,UVar2.unknown);
  local_68 = local_a0;
  FUN_10054259c(local_a8);
  lVar12 = *(long *)(local_68 + 0x10);
  puVar3 = local_68;
  if (lVar12 != 0) {
    puVar4 = local_68 + (long)local_98;
    local_a0 = local_68;
    local_98 = "TextKit_RichTextKit";
    local_88 = lVar16;
    do {
      FUN_100527ed0(puVar4,lVar15);
      pcVar18 = *(code **)(lVar19 + 0x30);
      lVar8 = lVar15;
      UVar6 = UVar2;
      (*pcVar18)(lVar15,1);
      bVar1 = (int)lVar8 != 1;
      if (bVar1) {
        SVar20.bridgeObject = (void *)((ulong)local_98 | 0x8000000000000000);
        SVar20.str = (char *)0xd00000000000001e;
        Foundation::URL::appendingPathComponent(SVar20,UVar6);
        (**(code **)(lVar19 + 8))(lVar15,UVar2.unknown);
      }
      else {
        FUN_100527f18(lVar15);
      }
      (*local_70)(lVar16,!bVar1,1,UVar2.unknown);
      FUN_100527ed0(lVar16,lVar14);
      lVar9 = lVar14;
      (*pcVar18)(lVar14,1,UVar2.unknown);
      lVar8 = local_80;
      if ((int)lVar9 == 1) {
        FUN_100527f18(lVar16);
      }
      else {
        (*local_90)(local_80,lVar14,UVar2.unknown);
        UVar6.unknown = &_OBJC_CLASS___NSBundle;
        _objc_allocWithZone();
        pNVar10 = Foundation::URL::_bridgeToObjectiveC(UVar6);
        IVar5 = _objc_msgSend((ID)UVar6.unknown,"initWithURL:",pNVar10);
        lVar19 = local_78;
        lVar16 = local_88;
        (**(code **)(local_78 + 8))(lVar8,UVar2.unknown);
        FUN_100527f18(lVar16);
        if (IVar5 != 0) {
          _swift_bridgeObjectRelease(local_a0);
          return IVar5;
        }
      }
      puVar4 = puVar4 + lVar17;
      lVar12 = lVar12 + -1;
      puVar3 = local_a0;
    } while (lVar12 != 0);
  }
  _swift_bridgeObjectRelease(puVar3);
  *(undefined4 *)(lVar11 + -8) = 0;
  *(undefined8 *)(lVar11 + -0x10) = 0x2c;
  SVar21.bridgeObject = (void *)0x2;
  SVar21.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar21,(StaticString)0xd000000000000033,0x80000001005c9270,
             0x5c9260);
                    /* WARNING: Does not return */
  pcVar18 = (code *)SoftwareBreakpoint(1,0x100526fa8);
  (*pcVar18)();
}


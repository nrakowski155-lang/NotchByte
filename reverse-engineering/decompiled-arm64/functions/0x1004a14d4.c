// rea decompile_all
// name: FUN_1004a14d4
// address: 0x1004a14d4
// body: available
// range: 0x1004a14d4-0x1004a1993 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004a14d4(void)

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
  ulong uVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  String SVar21;
  String SVar22;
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
  lVar15 = (long)&local_b0 - (*(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a010;
  local_80 = lVar15;
  FUN_1001be828();
  lVar13 = *(long *)(puVar3 + -8);
  uVar11 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar15 - uVar11;
  lVar16 = lVar15 - uVar11;
  lVar17 = lVar16 - uVar11;
  local_b0 = lVar17 - uVar11;
  lVar12 = local_b0 - uVar11;
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004a1994();
  puVar3 = &DAT_10077a018;
  local_a0 = puVar4;
  FUN_1001be828();
  lVar18 = *(long *)(lVar13 + 0x48);
  pcVar14 = (char *)((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                    ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff));
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 6;
  *(undefined8 *)(puVar3 + 0x10) = 3;
  local_90 = (code *)(puVar3 + (long)pcVar14);
  local_a8 = puVar3;
  local_98 = pcVar14;
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  UVar6.unknown = (undefined *)_objc_msgSend(IVar5,"resourceURL");
  if (UVar6.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  }
  local_70 = *(code **)(local_78 + 0x38);
  (*local_70)(lVar12,UVar6.unknown == (undefined *)0x0,1,UVar2.unknown);
  FUN_1004a1e0c(lVar12,local_90);
  uVar7 = 0;
  FUN_1004a1c4c(0);
  _swift_getObjCClassFromMetadata();
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"bundleForClass:",uVar7);
  UVar6.unknown = (undefined *)_objc_msgSend(IVar5,"resourceURL");
  lVar13 = local_b0;
  if (UVar6.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  }
  (*local_70)(lVar13,UVar6.unknown == (undefined *)0x0,1,UVar2.unknown);
  pcVar19 = local_90;
  FUN_1004a1e0c(lVar13,local_90 + lVar18);
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  UVar6.unknown = (undefined *)_objc_msgSend(IVar5,"bundleURL");
  lVar13 = local_80;
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar6);
  lVar20 = local_78;
  local_90 = *(code **)(local_78 + 0x20);
  (*local_90)(pcVar19 + lVar18 * 2,lVar13,UVar2.unknown);
  (*local_70)(pcVar19 + lVar18 * 2,0,1,UVar2.unknown);
  local_68 = local_a0;
  FUN_1004aab10(local_a8);
  lVar13 = *(long *)(local_68 + 0x10);
  puVar3 = local_68;
  if (lVar13 != 0) {
    puVar4 = local_68 + (long)local_98;
    local_a0 = local_68;
    local_98 = "undle named Settings_Settings";
    local_88 = lVar17;
    do {
      FUN_1004a1e54(puVar4,lVar16);
      pcVar19 = *(code **)(lVar20 + 0x30);
      lVar8 = lVar16;
      UVar6 = UVar2;
      (*pcVar19)(lVar16,1);
      bVar1 = (int)lVar8 != 1;
      if (bVar1) {
        SVar21.bridgeObject = (void *)((ulong)local_98 | 0x8000000000000000);
        SVar21.str = (char *)0xd000000000000018;
        Foundation::URL::appendingPathComponent(SVar21,UVar6);
        (**(code **)(lVar20 + 8))(lVar16,UVar2.unknown);
      }
      else {
        FUN_1004a1e9c(lVar16);
      }
      (*local_70)(lVar17,!bVar1,1,UVar2.unknown);
      FUN_1004a1e54(lVar17,lVar15);
      lVar9 = lVar15;
      (*pcVar19)(lVar15,1,UVar2.unknown);
      lVar8 = local_80;
      if ((int)lVar9 == 1) {
        FUN_1004a1e9c(lVar17);
      }
      else {
        (*local_90)(local_80,lVar15,UVar2.unknown);
        UVar6.unknown = &_OBJC_CLASS___NSBundle;
        _objc_allocWithZone();
        pNVar10 = Foundation::URL::_bridgeToObjectiveC(UVar6);
        IVar5 = _objc_msgSend((ID)UVar6.unknown,"initWithURL:",pNVar10);
        lVar20 = local_78;
        lVar17 = local_88;
        (**(code **)(local_78 + 8))(lVar8,UVar2.unknown);
        FUN_1004a1e9c(lVar17);
        if (IVar5 != 0) {
          _swift_bridgeObjectRelease(local_a0);
          return IVar5;
        }
      }
      puVar4 = puVar4 + lVar18;
      lVar13 = lVar13 + -1;
      puVar3 = local_a0;
    } while (lVar13 != 0);
  }
  _swift_bridgeObjectRelease(puVar3);
  *(undefined4 *)(lVar12 + -8) = 0;
  *(undefined8 *)(lVar12 + -0x10) = 0x2c;
  SVar22.bridgeObject = (void *)0x2;
  SVar22.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar22,(StaticString)0xd00000000000002d,0x80000001005c2da0,
             0x5c2d90);
                    /* WARNING: Does not return */
  pcVar19 = (code *)SoftwareBreakpoint(1,0x1004a1994);
  (*pcVar19)();
}


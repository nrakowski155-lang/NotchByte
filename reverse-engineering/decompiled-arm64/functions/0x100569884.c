// rea decompile_all
// name: FUN_100569884
// address: 0x100569884
// body: available
// range: 0x100569884-0x100569a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100569884(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  bool bVar1;
  undefined8 uVar2;
  ID *pIVar3;
  ID self;
  ulong uVar4;
  Data DVar5;
  undefined *self_00;
  NSData *pNVar6;
  char *pcVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  ID local_98;
  undefined1 auStack_90 [24];
  long local_78;
  
  dVar8 = param_1;
  dVar9 = param_2;
  FUN_1005487d8(param_5,auStack_90);
  if (local_78 == 0) {
    FUN_100546eb4(auStack_90);
  }
  else {
    uVar2 = 0;
    FUN_100569b48(0);
    pIVar3 = &local_98;
    _swift_dynamicCast(pIVar3,auStack_90,PTR___type_metadata_for_Any_1007028c8 + 8,uVar2,6);
    if (((ulong)pIVar3 & 1) != 0) {
      self = _objc_msgSend(local_98,"image");
      if (self == 0) {
        pcVar7 = "contents";
        DVar5.unknown = (undefined *)_objc_msgSend(local_98,"contents");
        if (DVar5.unknown == (undefined *)0x0) {
          return;
        }
        DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar5);
        self_00 = &_OBJC_CLASS___NSImage;
        _objc_allocWithZone();
        pNVar6 = Foundation::Data::_bridgeToObjectiveC(DVar5);
        self = _objc_msgSend((ID)self_00,"initWithData:",pNVar6);
        FUN_1000863a4(DVar5.unknown,pcVar7);
        if (self == 0) {
          return;
        }
      }
      _objc_msgSend(local_98,"bounds");
      dVar11 = dVar8;
      dVar12 = dVar9;
      uVar4 = _objc_msgSend(self,"size");
      bVar1 = false;
      if ((dVar11 < param_1) && (bVar1 = false, !NAN(dVar12) && !NAN(param_2))) {
        bVar1 = dVar12 < param_2;
      }
      if (bVar1) {
        uVar4 = _objc_msgSend(self,"size");
      }
      else {
        dVar10 = param_2 / dVar12;
        if (param_1 / dVar11 <= param_2 / dVar12) {
          dVar10 = param_1 / dVar11;
        }
        dVar11 = dVar11 * dVar10;
        dVar12 = dVar12 * dVar10;
      }
      _CGRectEqualToRect(dVar8,dVar9,param_3,param_4,0,0,dVar11,dVar12);
      if ((uVar4 & 1) == 0) {
        _objc_msgSend(local_98,"setBounds:",0,0,dVar11,dVar12);
      }
    }
  }
  return;
}


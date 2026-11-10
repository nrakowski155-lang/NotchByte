// rea decompile_all
// name: FUN_100079e90
// address: 0x100079e90
// body: available
// range: 0x100079e90-0x10007a093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100079e90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  Binding BVar1;
  NSString *self;
  undefined *puVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined *puVar5;
  NSDictionary *pNVar6;
  undefined8 *unaff_x20;
  double dVar7;
  double dVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  double local_70;
  undefined8 uStack_68;
  
  uStack_88 = unaff_x20[1];
  local_90 = *unaff_x20;
  uStack_78 = unaff_x20[3];
  uStack_80 = unaff_x20[2];
  BVar1.unknown = &DAT_100762058;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar1);
  self = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(uStack_68);
  puVar2 = &DAT_100762080;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
  IVar3 = NSFont::systemFontOfSize_
                    ((ID)&_OBJC_CLASS___NSFont,"systemFontOfSize:",0x4024000000000000);
  uVar4 = 0;
  FUN_10007a9e8();
  *(undefined8 *)(puVar2 + 0x40) = uVar4;
  *(ID *)(puVar2 + 0x28) = IVar3;
  puVar5 = puVar2;
  FUN_1001b97f4(puVar2);
  _swift_setDeallocating(puVar2);
  FUN_10007aa2c(puVar2 + 0x20);
  FUN_100002eb8(0);
  FUN_100002a04(&DAT_10075e100,FUN_100002eb8,&TargetProtocolConformanceDescriptor_100610a5c);
  pNVar6 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar5);
  dVar7 = 56.0;
  uVar4 = 0x7fefffffffffffff;
  _objc_msgSend((ID)self,"boundingRectWithSize:options:attributes:context:",0x404c000000000000,
                0x7fefffffffffffff,1,pNVar6,0);
  _CGRectGetHeight(dVar7,uVar4,param_3,param_4,0);
  dVar8 = (double)unaff_x20[0xd];
  if ((double)unaff_x20[0xd] < dVar7) {
    dVar8 = dVar7;
  }
  uStack_88 = unaff_x20[5];
  local_90 = unaff_x20[4];
  local_70 = (double)unaff_x20[0xe];
  if (dVar8 <= (double)unaff_x20[0xe]) {
    local_70 = dVar8;
  }
  puVar2 = &DAT_100761e68;
  FUN_1000025c4(&DAT_100761e68);
  SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar2);
  return;
}


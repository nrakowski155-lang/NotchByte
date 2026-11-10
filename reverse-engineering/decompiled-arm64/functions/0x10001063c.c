// rea decompile_all
// name: FUN_10001063c
// address: 0x10001063c
// body: available
// range: 0x10001063c-0x100010c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10001063c(double param_1,undefined8 param_2,double param_3,ID param_4,ID param_5,
                  long param_6,long param_7)

{
  UnitCurve UVar1;
  ID IVar2;
  UnitCurve UVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ID self;
  NSString *pNVar7;
  long extraout_x8;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [104];
  
  UVar1 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar9 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)&local_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  IVar2 = _objc_msgSend(param_5,"screen");
  if (IVar2 == 0) {
    dVar12 = 0.0;
  }
  else {
    _objc_msgSend(IVar2,"frame");
    param_1 = 0.5;
    dVar12 = param_3 * 0.5;
  }
  _objc_msgSend(param_5,"frame");
  _objc_msgSend(param_5,"frame");
  param_1 = param_1 + param_3 * 0.5;
  dVar11 = dVar12 - param_1;
  UVar3.unknown = &DAT_10075e698;
  FUN_1000025c4();
  puVar4 = UVar3.unknown;
  _swift_initStackObject();
  uStack_128 = 4;
  local_130 = 2;
  *(undefined8 *)(puVar4 + 0x18) = 4;
  *(undefined8 *)(puVar4 + 0x10) = 2;
  *(undefined8 *)(puVar4 + 0x20) = 0;
  *(double *)(puVar4 + 0x28) = dVar12;
  dVar10 = ABS(dVar12 - param_1);
  _swift_initStackObject(UVar3.unknown,auStack_e8);
  *(undefined8 *)(UVar3.unknown + 0x18) = uStack_128;
  *(undefined8 *)(UVar3.unknown + 0x10) = local_130;
  *(undefined8 *)(UVar3.unknown + 0x28) = 0x4039000000000000;
  *(undefined8 *)(UVar3.unknown + 0x20) = 0;
  SwiftUI::UnitCurve::get_linear(UVar3);
  FUN_10009680c(dVar10,UVar3.unknown,1,lVar8,puVar4);
  _swift_bridgeObjectRelease(UVar3.unknown);
  (**(code **)(lVar9 + 8))(lVar8,UVar1.unknown);
  dVar12 = -dVar10;
  if (dVar11 <= 0.0) {
    dVar12 = dVar10;
  }
  uVar5 = 0xd000000000000018;
  FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000018,
                0x80000001005a2770,0,0,0x405e000000000000,0);
  uVar6 = 0xd000000000000011;
  local_138 = uVar5;
  FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000011,
                0x80000001005a2790,0x3ff0000000000000,0,0x3f847ae147ae147b,0);
  IVar2 = 0xd000000000000011;
  local_130 = uVar6;
  FUN_1000b504c(0x3fd0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000011,
                0x80000001005a27b0,0x3ff0000000000000,0,0x3fe4cccccccccccd,0);
  self = 0xd000000000000011;
  FUN_1000b504c(0x3fd0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000011,
                0x80000001005a27b0,0,1,0x3f847ae147ae147b,0);
  uVar5 = 0xd000000000000014;
  FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000014,
                0x80000001005a27d0,0,0,(dVar12 * 3.141592653589793) / 180.0,0);
  local_140 = uVar5;
  _swift_beginAccess(param_6 + 0x10,auStack_100,0,0);
  uVar6 = 0x6e6f697469736f70;
  uVar5 = uVar6;
  FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0x6e6f697469736f70,
                0xea0000000000792e,0,1,*(double *)(param_6 + 0x10) + 350.0,0);
  _swift_beginAccess(param_7 + 0x10,auStack_118,0,0);
  dVar10 = 1.0;
  FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0x6e6f697469736f70,
                0xea0000000000782e,0,1,dVar11 + *(double *)(param_7 + 0x10),0);
  _CACurrentMediaTime();
  dVar12 = dVar10;
  _objc_msgSend(IVar2,"duration");
  _objc_msgSend(self,"setBeginTime:",dVar10 + dVar12 / 5.0);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",uVar5,pNVar7);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",uVar6,pNVar7);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",local_138,pNVar7);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",IVar2,pNVar7);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",self,pNVar7);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",local_130,pNVar7);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(param_4,"addAnimation:forKey:",local_140,pNVar7);
  _swift_setDeallocating(puVar4);
  return;
}


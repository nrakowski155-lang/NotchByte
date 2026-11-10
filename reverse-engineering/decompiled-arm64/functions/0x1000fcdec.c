// rea decompile_all
// name: FUN_1000fcdec
// address: 0x1000fcdec
// body: available
// range: 0x1000fcdec-0x1000fd0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_1000fcdec(void)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined *self;
  ID self_00;
  ID IVar4;
  ulong uVar5;
  ID unaff_x20;
  ulong uVar6;
  double dVar7;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  lVar3 = _TtC9NotchNook21VibratingCircleNSView::layers;
  lVar2 = _TtC9NotchNook21VibratingCircleNSView::color;
  uVar6 = 0;
  do {
    self = &_OBJC_CLASS___CAShapeLayer;
    _objc_allocWithZone();
    self_00 = _objc_msgSend((ID)self,"init");
    _objc_msgSend(self_00,"setFillColor:",0);
    IVar4 = _objc_msgSend(*(ID *)(unaff_x20 + lVar2),"CGColor");
    _objc_msgSend(self_00,"setStrokeColor:",IVar4);
    _objc_msgSend(self_00,"setLineWidth:",0x3fe999999999999a);
    IVar4 = _objc_msgSend(*(ID *)(unaff_x20 + lVar2),"CGColor");
    _objc_msgSend(self_00,"setShadowColor:",IVar4);
    _objc_msgSend(self_00,"setShadowRadius:",0x3fc3333333333333);
    _objc_msgSend(self_00,"setShadowOpacity:",0x3f800000);
    _objc_msgSend(self_00,"setShadowOffset:",0,0);
    dVar7 = (double)uVar6 * -0.02 + 1.0;
    _CATransform3DMakeScale(&local_118,dVar7,dVar7,0x3ff0000000000000);
    uStack_158 = uStack_d0;
    local_160 = local_d8;
    uStack_148 = uStack_c0;
    uStack_150 = local_c8;
    uStack_138 = uStack_b0;
    local_140 = local_b8;
    uStack_128 = uStack_a0;
    uStack_130 = local_a8;
    uStack_198 = uStack_110;
    local_1a0 = local_118;
    uStack_188 = uStack_100;
    uStack_190 = local_108;
    uStack_178 = uStack_f0;
    local_180 = local_f8;
    uStack_168 = uStack_e0;
    uStack_170 = local_e8;
    _objc_msgSend(self_00,"setTransform:",&local_1a0);
    _swift_beginAccess(unaff_x20 + lVar3,&local_1a0,0x21,0);
    Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
    uVar5 = *(ulong *)(unaff_x20 + lVar3) & 0xffffffffffffff8;
    uVar1 = *(ulong *)(uVar5 + 0x10);
    uVar5 = *(ulong *)(uVar5 + 0x18);
    if (uVar5 >> 1 <= uVar1) {
      Swift::Array<undefined>::__createNewBuffer(1 < uVar5,uVar1 + 1,1);
    }
    uVar6 = uVar6 + 1;
    Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar1,self_00);
    _swift_endAccess(&local_1a0);
    IVar4 = _objc_msgSend(unaff_x20,"layer");
    _objc_msgSend(IVar4,"addSublayer:",self_00);
  } while (uVar6 != 4);
  return 0;
}


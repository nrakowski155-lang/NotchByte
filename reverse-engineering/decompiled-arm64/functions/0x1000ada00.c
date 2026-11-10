// rea decompile_all
// name: FUN_1000ada00
// address: 0x1000ada00
// body: available
// range: 0x1000ada00-0x1000adc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000ada00(void)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ID IVar7;
  NSString *pNVar8;
  ulong *puVar9;
  ulong uVar10;
  code *pcVar11;
  undefined8 uVar12;
  long unaff_x20;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  IVar7 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar7 = NSBundle::objectForInfoDictionaryKey_(IVar7,"objectForInfoDictionaryKey:",pNVar8);
  if (IVar7 == 0) {
    uStack_98 = 0;
    local_a0 = 0;
    lStack_88 = 0;
    uStack_90 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar7);
  }
  uStack_78 = uStack_98;
  local_80 = local_a0;
  local_68 = lStack_88;
  uStack_70 = uStack_90;
  if (lStack_88 == 0) {
    puVar9 = &local_80;
    FUN_10000e5e4(puVar9);
  }
  else {
    puVar9 = &local_b0;
    _swift_dynamicCast(puVar9,&local_80,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Swift_String_100701480,6);
    uVar13 = uStack_a8;
    uVar14 = local_b0;
    if ((int)puVar9 != 0) goto LAB_1000adb0c;
  }
  uVar13 = 0xe100000000000000;
  uVar14 = 0x30;
LAB_1000adb0c:
  uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar3 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x50);
  uVar5 = *(undefined1 *)(unaff_x20 + 0x58);
  FUN_1000adc7c();
  FUN_10049b258(&local_80,uVar1,uVar3,uVar15,uVar5,PTR___type_metadata_for_Swift_String_100701480,
                puVar9);
  uVar4 = uStack_78;
  uVar10 = local_80;
  FUN_1000ae1e0(local_80,uStack_78,uVar14,uVar13);
  _swift_bridgeObjectRelease(uVar4);
  if ((uVar10 & 1) == 0) {
    _swift_bridgeObjectRelease(uVar13);
  }
  else {
    if (DAT_100759c20 != -1) {
      _swift_once(&DAT_100759c20,FUN_100140414);
    }
    uVar4 = DAT_100782c28;
    local_80 = 0;
    uStack_78 = CONCAT71(uStack_78._1_7_,1);
    _swift_retain(DAT_100782c28);
    FUN_10049d6a0(&local_80,uVar4);
    pcVar2 = *(code **)(unaff_x20 + 0xe0);
    uVar4 = *(undefined8 *)(unaff_x20 + 0xe8);
    uVar6 = *(undefined1 *)(unaff_x20 + 0xf0);
    FUN_1000086e8(pcVar2,uVar4,uVar6);
    pcVar11 = pcVar2;
    uVar12 = uVar4;
    FUN_1001867f4(pcVar2,uVar4,uVar6);
    FUN_1000087c0(pcVar2,uVar4,uVar6);
    (*pcVar11)();
    _swift_release(uVar12);
    local_80 = uVar14;
    uStack_78 = uVar13;
    FUN_10049b2dc(&local_80,uVar1,uVar3,uVar15,uVar5,PTR___type_metadata_for_Swift_String_100701480,
                  puVar9);
  }
  return;
}


// rea decompile_all
// name: FUN_1004a6bd0
// address: 0x1004a6bd0
// body: available
// range: 0x1004a6bd0-0x1004a6e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined1  [16] FUN_1004a6bd0(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  byte bVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  String SVar12;
  String SVar13;
  undefined1 auVar14 [16];
  String SVar15;
  String SVar16;
  
  uVar11 = *(ulong *)(*(long *)(param_1 + _TtC8Settings25SettingsTabViewController::panes) + 0x10);
  if (uVar11 < 2) {
    bVar3 = Swift::_stdlib_isOSVersionAtLeast(0xd,0,0);
    if ((bVar3 & 1) == 0) {
      if (DAT_100779e48 != -1) {
        _swift_once(&DAT_100779e48,FUN_1004a14b8);
      }
      pvVar7 = (void *)0xeb00000000736563;
      pcVar4 = (char *)0x6e65726566657270;
    }
    else {
      if (DAT_100779e48 != -1) {
        _swift_once(&DAT_100779e48,FUN_1004a14b8);
      }
      pcVar4 = (char *)0x73676e6974746573;
      pvVar7 = (void *)0xe800000000000000;
    }
    pcVar10 = (char *)0x0;
    SVar12.bridgeObject = pvVar7;
    SVar12.str = pcVar4;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = DAT_100784450;
    pvVar7 = (void *)0x0;
    SVar12 = Foundation::_NSLocalizedString
                       (SVar12,(NSBundle *)0x0,(String)(auVar1 << 0x40),
                        (String)(ZEXT816(0xe000000000000000) << 0x40));
    _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
    uVar5 = 0xd000000000000013;
    lVar8 = -0x7ffffffeffa3cf60;
    FUN_1004aacfc();
    if (lVar8 == 0) {
      uVar5 = 0x656c646e75424643;
      lVar8 = -0x13ffffff9a929eb2;
      FUN_1004aacfc();
      if (lVar8 == 0) {
        lVar9 = -0x7ffffffeffa3cf40;
        uVar6 = 0xd000000000000012;
        FUN_1004aacfc();
        uVar5 = 0xd000000000000012;
        lVar8 = -0x7ffffffeffa3cf20;
        if (lVar9 != 0) {
          uVar5 = uVar6;
          lVar8 = lVar9;
        }
      }
    }
    SVar13.bridgeObject = (void *)0xe100000000000000;
    SVar13.str = (char *)0x20;
    SVar15.bridgeObject = pvVar7;
    SVar15.str = pcVar10;
    Swift::String::append(SVar13,SVar15);
    SVar16.bridgeObject = pvVar7;
    SVar16.str = pcVar10;
    Swift::String::append(SVar12,SVar16);
    _swift_bridgeObjectRelease(SVar12.bridgeObject);
  }
  else {
    if (uVar11 <= param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004a6e20);
      (*pcVar2)();
    }
    lVar8 = *(long *)(param_1 + _TtC8Settings25SettingsTabViewController::panes) + param_2 * 0x10;
    uVar5 = *(undefined8 *)(lVar8 + 0x20);
    lVar8 = *(long *)(lVar8 + 0x28);
    _swift_getObjectType(uVar5);
    (**(code **)(lVar8 + 0x10))(uVar5,lVar8);
  }
  auVar14._8_8_ = lVar8;
  auVar14._0_8_ = uVar5;
  return auVar14;
}


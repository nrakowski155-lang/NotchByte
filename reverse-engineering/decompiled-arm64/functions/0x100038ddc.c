// rea decompile_all
// name: FUN_100038ddc
// address: 0x100038ddc
// body: available
// range: 0x100038ddc-0x100039023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100038fec to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100038ddc(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  undefined *puVar5;
  void *aBlock;
  undefined *puVar6;
  undefined *puVar7;
  long unaff_x20;
  undefined8 uVar8;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  code *local_60;
  undefined *local_58;
  
  if (*(char *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isPlaying) != '\x01') {
    if (DAT_100759bf8 != -1) {
      _swift_once(&DAT_100759bf8,FUN_10011f264);
    }
    lVar3 = DAT_100782c08;
    uVar1 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id);
    uVar2 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id))[1];
    puVar7 = &DAT_100705b68;
    _swift_allocObject(&DAT_100705b68,0x18,7);
    *(long *)(puVar7 + 0x10) = unaff_x20;
    _swift_retain(lVar3);
    FUN_10011f444(0x3fe0000000000000,uVar1,uVar2,FUN_10003c080,puVar7);
    _swift_release(lVar3);
    _swift_release(puVar7);
    return;
  }
  if (DAT_100759bf8 != -1) {
    _swift_once(&DAT_100759bf8,FUN_10011f264);
  }
  lVar3 = DAT_100782c08;
  uVar1 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id);
  uVar2 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id))[1];
  uVar8 = *(undefined8 *)(DAT_100782c08 + 0x18);
  puVar7 = &DAT_100705b90;
  _swift_allocObject(&DAT_100705b90,0x28,7);
  *(long *)(puVar7 + 0x10) = lVar3;
  *(undefined8 *)(puVar7 + 0x18) = uVar1;
  *(undefined8 *)(puVar7 + 0x20) = uVar2;
  puVar5 = &DAT_100705bb8;
  _swift_allocObject(&DAT_100705bb8,0x20,7);
  *(code **)(puVar5 + 0x10) = thunk_FUN_10003be28;
  *(undefined **)(puVar5 + 0x18) = puVar7;
  local_60 = thunk_FUN_100003730;
  local_80 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_78 = 0x42000000;
  local_70 = FUN_10011f244;
  puStack_68 = &DAT_100705bd0;
  local_58 = puVar5;
  aBlock = __Block_copy(&local_80);
  puVar6 = local_58;
  _swift_retain_n(lVar3,2);
  _swift_bridgeObjectRetain(uVar2);
  _swift_retain(puVar5);
  _swift_release(puVar6);
  _dispatch_sync(uVar8,aBlock);
  __Block_release(aBlock);
  puVar6 = puVar5;
  _swift_isEscapingClosureAtFileLocation(puVar5,"",0x4f,0x1b,0x1c,1);
  _swift_release(lVar3);
  _swift_release(puVar7);
  _swift_release(puVar5);
  if (((ulong)puVar6 & 1) == 0) {
    FUN_10003a28c();
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10003900c);
  (*pcVar4)();
}


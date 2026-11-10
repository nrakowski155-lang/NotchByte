// rea decompile_all
// name: FUN_100116174
// address: 0x100116174
// body: available
// range: 0x100116174-0x10011634b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100116174(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  void *unaff_x20;
  undefined8 uVar7;
  undefined8 local_80 [2];
  undefined8 uStack_69;
  undefined8 local_60 [2];
  undefined8 uStack_49;
  
  uVar7 = *(undefined8 *)((long)unaff_x20 + 0x60);
  uVar1 = *(undefined8 *)((long)unaff_x20 + 0x68);
  uVar2 = *(undefined8 *)((long)unaff_x20 + 0x70);
  uVar3 = *(undefined1 *)((long)unaff_x20 + 0x78);
  FUN_100064670();
  FUN_10049b258(local_80,uVar7,uVar1,uVar2,uVar3,&DAT_10070b748,param_1);
  local_60[0] = local_80[0];
  uStack_49 = uStack_69;
  FUN_100014dc4(local_60);
  if (uStack_49._3_1_ == '\x01') {
    if (DAT_100759b48 != -1) {
      _swift_once(&DAT_100759b48,FUN_1000978ac);
    }
    FUN_1000979d8(DAT_100782ad0);
    lVar4 = DAT_100782ad0;
    puVar5 = &DAT_1007102a8;
    _swift_allocObject(&DAT_1007102a8,0x180,7);
    _memcpy(puVar5 + 0x10,unaff_x20,0x170);
    puVar6 = &DAT_1007102d0;
    _swift_allocObject(&DAT_1007102d0,0x20,7);
    *(code **)(puVar6 + 0x10) = FUN_100116548;
    *(undefined **)(puVar6 + 0x18) = puVar5;
    _swift_beginAccess(lVar4 + _TtC9NotchNook27VolumeAndBrightnessListener::sideEffects,local_80,
                       0x21,0);
    FUN_100116598();
    _swift_retain(puVar5);
    FUN_100139ebc(FUN_100116574,puVar6,0x746c7561666564,0xe700000000000000);
    _swift_endAccess(local_80);
    _swift_release(puVar5);
  }
  else {
    if (DAT_100759b48 != -1) {
      _swift_once(&DAT_100759b48,FUN_1000978ac);
    }
    FUN_100097b1c(DAT_100782ad0);
  }
  return;
}


// rea decompile_all
// name: FUN_10004cfd8
// address: 0x10004cfd8
// body: available
// range: 0x10004cfd8-0x10004d0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10004cfd8(ID param_1)

{
  undefined8 *puVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  long unaff_x20;
  code *pcVar5;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long local_38;
  
  IVar2 = _objc_msgSend(param_1,"draggingSource");
  if (IVar2 == 0) {
    uStack_68 = 0;
    local_70 = 0;
    lStack_58 = 0;
    uStack_60 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar2);
  }
  uStack_48 = uStack_68;
  local_50 = local_70;
  local_38 = lStack_58;
  uStack_40 = uStack_60;
  if (lStack_58 == 0) {
    FUN_10000e5e4(&local_50);
  }
  else {
    uVar3 = 0;
    FUN_10004dc40(0);
    puVar4 = local_78;
    _swift_dynamicCast(puVar4,&local_50,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
    if ((int)puVar4 != 0) {
      return 1;
    }
  }
  if (*(long *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) != 0) {
    puVar1 = (undefined8 *)
             (*(long *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) +
             _TtCV9NotchNook12FileDropView11Coordinator::parent);
    pcVar5 = (code *)*puVar1;
    if (pcVar5 != (code *)0x0) {
      uVar3 = puVar1[1];
      FUN_100009df4(pcVar5,uVar3);
      (*pcVar5)(param_1);
      FUN_100009ecc(pcVar5,uVar3);
    }
    return 1;
  }
  return 0;
}


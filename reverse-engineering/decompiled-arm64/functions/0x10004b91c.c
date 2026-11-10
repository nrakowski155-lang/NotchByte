// rea decompile_all
// name: FUN_10004b91c
// address: 0x10004b91c
// body: available
// range: 0x10004b91c-0x10004ba93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1 * FUN_10004b91c(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  *param_1 = *param_2;
  lVar6 = *(long *)(param_2 + 8);
  if (*(long *)(param_1 + 8) == 0) {
    if (lVar6 != 0) {
      uVar5 = *(undefined8 *)(param_2 + 0x10);
      *(long *)(param_1 + 8) = lVar6;
      *(undefined8 *)(param_1 + 0x10) = uVar5;
      _swift_retain();
      goto LAB_10004b994;
    }
  }
  else {
    if (lVar6 != 0) {
      uVar5 = *(undefined8 *)(param_2 + 0x10);
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(long *)(param_1 + 8) = lVar6;
      *(undefined8 *)(param_1 + 0x10) = uVar5;
      _swift_retain();
      _swift_release(uVar7);
      goto LAB_10004b994;
    }
    _swift_release(*(undefined8 *)(param_1 + 0x10));
  }
  lVar6 = *(long *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(long *)(param_1 + 8) = lVar6;
LAB_10004b994:
  param_1[0x18] = param_2[0x18];
  param_1[0x20] = param_2[0x20];
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  _swift_retain();
  _swift_release(uVar5);
  param_1[0x30] = param_2[0x30];
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  _swift_retain();
  _swift_release(uVar5);
  uVar7 = *(undefined8 *)(param_2 + 0x48);
  uVar5 = *(undefined8 *)(param_2 + 0x40);
  param_1[0x50] = param_2[0x50];
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  _swift_retain();
  _swift_release(uVar5);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  _swift_retain();
  _swift_release(uVar5);
  param_1[0x70] = param_2[0x70];
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  _swift_retain();
  _swift_release(uVar5);
  uVar5 = *(undefined8 *)(param_2 + 0x80);
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  uVar3 = param_2[0x90];
  FUN_1000086e8(uVar5,uVar1,uVar3);
  uVar7 = *(undefined8 *)(param_1 + 0x80);
  uVar2 = *(undefined8 *)(param_1 + 0x88);
  uVar4 = param_1[0x90];
  *(undefined8 *)(param_1 + 0x80) = uVar5;
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  param_1[0x90] = uVar3;
  FUN_1000087c0(uVar7,uVar2,uVar4);
  return param_1;
}


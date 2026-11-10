// rea decompile_all
// name: FUN_1005475f4
// address: 0x1005475f4
// body: available
// range: 0x1005475f4-0x100547793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1005475f4(long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long local_58;
  undefined8 local_48;
  
  lVar5 = param_1;
  uVar6 = param_2;
  FUN_100546b3c();
  puVar1 = PTR__NSFontAttributeName_1006fdfa0;
  if (*(long *)(lVar5 + 0x10) == 0) {
LAB_1005476bc:
    local_58 = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    local_70 = 0;
    _swift_bridgeObjectRelease(lVar5);
  }
  else {
    lVar2 = *(long *)PTR__NSFontAttributeName_1006fdfa0;
    thunk_FUN_10000e988(lVar2);
    if ((uVar6 & 1) == 0) goto LAB_1005476bc;
    FUN_10000e624(*(long *)(lVar5 + 0x38) + lVar2 * 0x20,&local_70);
    _swift_bridgeObjectRelease(lVar5);
    if (local_58 != 0) {
      uVar3 = 0;
      FUN_100548794(0);
      puVar4 = &local_48;
      _swift_dynamicCast(puVar4,&local_70,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
      if (((ulong)puVar4 & 1) != 0) {
        return local_48;
      }
      goto LAB_1005476cc;
    }
  }
  FUN_100546eb4(&local_70);
LAB_1005476cc:
  lVar5 = *(long *)puVar1;
  (**(code **)(param_2 + 0x98))();
  if ((*(long *)(param_1 + 0x10) == 0) || (thunk_FUN_10000e988(lVar5), (param_2 & 1) == 0)) {
    uStack_68 = 0;
    local_70 = 0;
    local_58 = 0;
    uStack_60 = 0;
  }
  else {
    FUN_10000e624(*(long *)(param_1 + 0x38) + lVar5 * 0x20,&local_70);
  }
  _swift_bridgeObjectRelease(param_1);
  if (local_58 == 0) {
    FUN_100546eb4(&local_70);
    local_48 = 0;
  }
  else {
    uVar3 = 0;
    FUN_100548794(0);
    puVar4 = &local_48;
    _swift_dynamicCast(puVar4,&local_70,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
    if ((int)puVar4 == 0) {
      local_48 = 0;
    }
  }
  return local_48;
}


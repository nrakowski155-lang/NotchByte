// rea decompile_all
// name: FUN_1004fedd8
// address: 0x1004fedd8
// body: available
// range: 0x1004fedd8-0x1004ff053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004ff048) */

long FUN_1004fedd8(ulong param_1,undefined8 param_2,byte param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long unaff_x20;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 local_78 [4];
  undefined1 auStack_58 [24];
  
  if (param_3 < 2) {
    if (param_3 != 0) {
      _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
      uVar4 = *(undefined8 *)(unaff_x20 + 0x10);
      local_78[0] = uVar4;
      _swift_bridgeObjectRetain_n(uVar4,2);
    }
    else {
      _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
      uVar4 = *(undefined8 *)(unaff_x20 + 0x10);
      local_78[0] = uVar4;
      _swift_bridgeObjectRetain_n(uVar4,2);
    }
    FUN_1004fecc8(local_78,param_3 == 0,(uint)param_1 & 1,FUN_10050643c);
    _swift_bridgeObjectRelease(uVar4);
  }
  else if (param_3 == 2) {
    _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
    uVar4 = *(undefined8 *)(unaff_x20 + 0x10);
    pcVar6 = FUN_1004ff5a0;
    if ((param_1 & 1) == 0) {
      pcVar6 = FUN_1004ff524;
    }
    local_78[0] = uVar4;
    _swift_bridgeObjectRetain_n(uVar4,2);
    FUN_1004fed4c(pcVar6,0,FUN_10050643c);
    _swift_bridgeObjectRelease(uVar4);
  }
  else {
    _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
    uVar4 = *(undefined8 *)(unaff_x20 + 0x10);
    local_78[0] = uVar4;
    FUN_100502a74(param_1,param_2,3);
    _swift_bridgeObjectRetain(uVar4);
    FUN_100502a74(param_1,param_2,3);
    _swift_bridgeObjectRetain(uVar4);
    FUN_1004fed4c(param_1,param_2,FUN_10050643c);
    FUN_100502a5c(param_1,param_2,3);
    _swift_bridgeObjectRelease(uVar4);
    FUN_100502a5c(param_1,param_2,3);
  }
  uVar4 = local_78[0];
  lVar2 = 0;
  FUN_100502a8c();
  _swift_allocObject();
  puVar5 = (undefined8 *)(lVar2 + 0x10);
  *puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar1 = _TtC9SwiftDate15TimePeriodGroup::start;
  lVar3 = 0;
  FUN_1004c74cc();
  pcVar6 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
  (*pcVar6)(lVar2 + lVar1,1,1,lVar3);
  (*pcVar6)(lVar2 + _TtC9SwiftDate15TimePeriodGroup::end,1,1,lVar3);
  _swift_beginAccess(puVar5,local_78,1,0);
  *puVar5 = uVar4;
  return lVar2;
}


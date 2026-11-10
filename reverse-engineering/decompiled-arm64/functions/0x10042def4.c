// rea decompile_all
// name: FUN_10042def4
// address: 0x10042def4
// body: available
// range: 0x10042def4-0x10042e02f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_10042def4(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long unaff_x21;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  ulong local_38;
  undefined8 *local_28;
  
  local_50 = param_1;
  uStack_48 = param_2;
  local_40 = param_3;
  local_38 = param_4;
  _swift_unknownObjectRetain();
  puVar3 = (undefined8 *)0x0;
  FUN_100430c84(0,0x10,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_28 = puVar3;
  FUN_10042e030(&local_50,(uint)param_5 & 1,1,&local_28);
  puVar3 = local_28;
  uVar1 = local_50;
  if (unaff_x21 == 0) {
    if (SBORROW8(local_38 >> 1,local_40)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042e030);
      (*pcVar2)();
    }
    if (local_38 >> 1 == local_40) {
      _swift_unknownObjectRelease(local_50);
      return puVar3;
    }
    param_5 = (undefined8 *)0xd000000000000021;
    FUN_100457f58(0xd000000000000021,0x80000001005c18c0,0xd000000000000014,0x80000001005aa3d0,0x92);
    puVar3 = param_5;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = param_5;
    _swift_willThrow();
  }
  _swift_unknownObjectRelease(uVar1);
  _swift_bridgeObjectRelease(local_28);
  return param_5;
}


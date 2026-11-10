// rea decompile_all
// name: FUN_100392db4
// address: 0x100392db4
// body: available
// range: 0x100392db4-0x100392f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100392db4(undefined8 *param_1,long param_2,long param_3,byte param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long unaff_x21;
  undefined8 uVar5;
  long lVar6;
  undefined8 *local_48;
  
  if (*(long *)(param_2 + 0x10) == 0) {
    param_2 = 0;
  }
  else {
    _swift_bridgeObjectRetain();
  }
  lVar6 = *(long *)(param_3 + 0x10);
  _swift_bridgeObjectRelease();
  if (lVar6 == 0) {
    _swift_bridgeObjectRelease(param_3);
    param_3 = 0;
  }
  puVar4 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_48 = puVar4;
  FUN_10043af40();
  uVar5 = *puVar4;
  uVar1 = *(undefined1 *)(puVar4 + 1);
  _swift_bridgeObjectRetain(param_3);
  _swift_bridgeObjectRetain(param_2);
  FUN_100390f88(uVar5,uVar1,1,&local_48,param_2,param_3);
  puVar4 = local_48;
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRelease(param_2);
    if (DAT_100772c90 != -1) {
      _swift_once(&DAT_100772c90,FUN_1003870d0);
    }
    uVar3 = DAT_1007835e8;
    uVar2 = DAT_1007835e0;
    uVar5 = DAT_1007835d0;
    lVar6 = local_48[2];
    param_1[1] = DAT_1007835d8;
    *param_1 = uVar5;
    param_1[3] = uVar3;
    param_1[2] = uVar2;
    *(byte *)(param_1 + 4) = param_4 & 1;
    param_1[5] = local_48;
    param_1[6] = local_48 + 4;
    param_1[7] = 0;
    param_1[8] = lVar6 << 1 | 1;
    _swift_unknownObjectRetain(uVar5);
  }
  else {
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease(puVar4);
  }
  return;
}


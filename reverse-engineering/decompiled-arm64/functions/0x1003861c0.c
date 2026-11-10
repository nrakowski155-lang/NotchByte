// rea decompile_all
// name: FUN_1003861c0
// address: 0x1003861c0
// body: available
// range: 0x1003861c0-0x100386307 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003861c0(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long unaff_x21;
  undefined8 uVar6;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined8 local_50;
  undefined8 *local_48;
  
  uVar3 = param_2;
  FUN_100385e98();
  _swift_bridgeObjectRelease(param_2);
  puVar4 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_48 = puVar4;
  FUN_10043af40();
  uVar6 = *puVar4;
  uVar1 = *(undefined1 *)(puVar4 + 1);
  local_60 = &local_50;
  local_50 = uVar3;
  _swift_bridgeObjectRetain(uVar3);
  FUN_1004549bc(uVar6,uVar1,1,FUN_100386aa8,auStack_70);
  _swift_bridgeObjectRelease(uVar3);
  puVar4 = local_48;
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease(uVar3);
    if (DAT_100772c98 != -1) {
      _swift_once(&DAT_100772c98,FUN_1003871ec);
    }
    uVar2 = DAT_100783608;
    uVar6 = DAT_100783600;
    uVar3 = DAT_1007835f0;
    lVar5 = local_48[2];
    param_1[1] = DAT_1007835f8;
    *param_1 = uVar3;
    param_1[3] = uVar2;
    param_1[2] = uVar6;
    *(byte *)(param_1 + 4) = param_3 & 1;
    param_1[5] = local_48;
    param_1[6] = local_48 + 4;
    param_1[7] = 0;
    param_1[8] = lVar5 << 1 | 1;
    _swift_unknownObjectRetain(uVar3);
  }
  else {
    _swift_bridgeObjectRelease(uVar3);
    _swift_bridgeObjectRelease(puVar4);
  }
  return;
}


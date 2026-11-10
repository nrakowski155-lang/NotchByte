// rea decompile_all
// name: FUN_1003a77a8
// address: 0x1003a77a8
// body: available
// range: 0x1003a77a8-0x1003a78b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a77a8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,byte param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 *local_48;
  
  puVar4 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_48 = puVar4;
  FUN_10043af10();
  local_70 = param_2;
  uStack_68 = param_3;
  local_60 = param_4;
  uStack_58 = param_5;
  FUN_10033af88(*puVar4,*(undefined1 *)(puVar4 + 1),0,&local_48,FUN_1003547f4,auStack_80);
  if (DAT_100772ca8 != -1) {
    _swift_once(&DAT_100772ca8,FUN_1003a756c);
  }
  uVar3 = DAT_100783648;
  uVar2 = DAT_100783640;
  uVar1 = DAT_100783630;
  lVar5 = local_48[2];
  param_1[1] = DAT_100783638;
  *param_1 = uVar1;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  *(byte *)(param_1 + 4) = param_6 & 1;
  param_1[5] = local_48;
  param_1[6] = local_48 + 4;
  param_1[7] = 0;
  param_1[8] = lVar5 << 1 | 1;
  _swift_unknownObjectRetain(uVar1);
  return;
}


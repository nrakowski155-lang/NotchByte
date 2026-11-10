// rea decompile_all
// name: FUN_10037f6b8
// address: 0x10037f6b8
// body: available
// range: 0x10037f6b8-0x10037f807 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037f6b8(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long unaff_x21;
  undefined8 uVar7;
  undefined8 *local_90;
  undefined1 auStack_88 [72];
  
  FUN_10037f808();
  FUN_10037f594(auStack_88,param_2);
  puVar5 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_90 = puVar5;
  FUN_10043af40();
  uVar7 = *puVar5;
  uVar1 = *(undefined1 *)(puVar5 + 1);
  FUN_10037f808(auStack_88);
  FUN_10037eb34(uVar7,uVar1,1,&local_90,auStack_88);
  FUN_10037f84c(auStack_88);
  if (unaff_x21 == 0) {
    if (DAT_100772c68 != -1) {
      _swift_once(&DAT_100772c68,FUN_100386bc4);
    }
    uVar4 = DAT_100783548;
    uVar3 = DAT_100783540;
    uVar2 = DAT_100783538;
    uVar7 = DAT_100783530;
    _swift_unknownObjectRetain(DAT_100783530);
    FUN_10037f84c(auStack_88);
    FUN_10037f84c(param_2);
    lVar6 = local_90[2];
    param_1[1] = uVar2;
    *param_1 = uVar7;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    *(byte *)(param_1 + 4) = param_3 & 1;
    param_1[5] = local_90;
    param_1[6] = local_90 + 4;
    param_1[7] = 0;
    param_1[8] = lVar6 << 1 | 1;
  }
  else {
    FUN_10037f84c(param_2);
    _swift_bridgeObjectRelease(local_90);
    FUN_10037f84c(auStack_88);
  }
  return;
}


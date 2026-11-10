// rea decompile_all
// name: FUN_1003d5154
// address: 0x1003d5154
// body: available
// range: 0x1003d5154-0x1003d538b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d534c) */
/* WARNING: Removing unreachable block (ram,0x0001003d536c) */

void FUN_1003d5154(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  ulong param_5)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *local_c8 [2];
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  puVar2 = (undefined8 *)*param_2;
  puVar3 = (undefined8 *)param_2[1];
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    uStack_78 = param_2[3];
    local_80 = param_2[2];
    uStack_68 = param_2[5];
    local_70 = param_2[4];
    uStack_58 = param_2[7];
    local_60 = param_2[6];
    local_90 = puVar2;
    puStack_88 = puVar3;
    FUN_10033aa7c(param_2,FUN_100337398);
    puVar3 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    local_c8[0] = puVar3;
    FUN_10043af40();
    uVar4 = *puVar3;
    uVar1 = *(undefined1 *)(puVar3 + 1);
    FUN_10033aa7c(param_2,FUN_100337398);
    FUN_10041fd48(uVar4,uVar1,1,local_c8,&local_90);
    FUN_10033aa7c(param_2,FUN_10033aac8);
    puVar2 = local_c8[0];
    puVar3 = local_c8[0] + 4;
    param_5 = local_c8[0][2] << 1 | 1;
    local_b8 = local_c8[0];
    local_a8 = 0;
    local_98 = 0;
    puStack_b0 = puVar3;
    uStack_a0 = param_5;
    _swift_unknownObjectRetain_n(local_c8[0],2);
    FUN_100439a74();
    _swift_bridgeObjectRelease(puVar2);
    _swift_bridgeObjectRelease(puVar2);
    FUN_10033aa7c(param_2,FUN_10033aac8);
    FUN_10033aa7c(param_2,FUN_10033aac8);
    param_4 = 0;
  }
  else {
    FUN_10033aa7c(param_2,FUN_100337398);
    FUN_10033aa7c(param_2,FUN_100337398);
    FUN_10041fc1c();
    FUN_10033aa7c(param_2,FUN_10033aac8);
    local_70 = 0;
    local_90 = puVar2;
    puStack_88 = puVar3;
    local_80 = param_4;
    uStack_78 = param_5;
    _swift_unknownObjectRetain_n(puVar2,2);
    FUN_100439a74();
    _swift_unknownObjectRelease(puVar2);
    _swift_unknownObjectRelease(puVar2);
    FUN_10033aa7c(param_2,FUN_10033aac8);
    FUN_10033aa7c(param_2,FUN_10033aac8);
  }
  *param_1 = puVar2;
  param_1[1] = puVar3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  return;
}


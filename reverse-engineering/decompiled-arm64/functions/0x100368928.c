// rea decompile_all
// name: FUN_100368928
// address: 0x100368928
// body: available
// range: 0x100368928-0x100368a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100368928(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long unaff_x21;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  uVar2 = *param_2;
  puVar1 = param_1;
  FUN_10043af28();
  local_90 = &local_38;
  local_38 = uVar2;
  FUN_10033af88(*puVar1,*(undefined1 *)(puVar1 + 1),0,param_1,FUN_10033e1a8,auStack_a0);
  puVar3 = (undefined8 *)param_2[1];
  puVar1 = puVar3;
  _swift_bridgeObjectRetain();
  FUN_10043af58();
  FUN_100356a74(puVar3,*puVar1,*(undefined1 *)(puVar1 + 1));
  _swift_bridgeObjectRelease(puVar3);
  if (unaff_x21 == 0) {
    uStack_78 = param_2[3];
    local_80 = param_2[2];
    uStack_68 = param_2[5];
    uStack_70 = param_2[4];
    uStack_58 = param_2[7];
    local_60 = param_2[6];
    uStack_48 = param_2[9];
    uStack_50 = param_2[8];
    puVar1 = &local_80;
    FUN_10026ac84();
    FUN_10043af40();
    FUN_100353e04(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,&local_80);
    FUN_10026ac50(&local_80);
    if (param_2[10] != 0) {
      FUN_100356bb0(param_2[10],0,2);
    }
    uVar2 = param_2[0xb];
    _swift_bridgeObjectRetain(uVar2);
    FUN_100356bcc();
    _swift_bridgeObjectRelease(uVar2);
  }
  return;
}


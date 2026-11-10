// rea decompile_all
// name: FUN_100475714
// address: 0x100475714
// body: available
// range: 0x100475714-0x10047585b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100475714(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  UnsafeBufferPointer<__int8> UVar4;
  ulong uVar5;
  undefined8 *unaff_x20;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  ulong uStack_88;
  code *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  ulong uStack_68;
  undefined1 local_58 [8];
  
  puVar2 = (undefined *)*unaff_x20;
  uVar1 = unaff_x20[1];
  local_70 = puVar2;
  if ((uVar1 >> 0x3c & 1) != 0) {
    uVar5 = uVar1;
    FUN_10047585c();
    _swift_bridgeObjectRelease(uVar1);
    *unaff_x20 = puVar2;
    unaff_x20[1] = uVar5;
    local_70 = puVar2;
    uVar1 = uVar5;
  }
  if ((uVar1 >> 0x3d & 1) == 0) {
    if (((ulong)local_70 >> 0x3c & 1) == 0) {
      UVar4 = Swift::_StringObject::get_sharedUTF8(local_70);
    }
    else {
      UVar4.unknown = (undefined *)((uVar1 & 0xfffffffffffffff) + 0x20);
    }
    (*param_2)(param_1,UVar4.unknown);
  }
  else {
    uStack_88 = uVar1 >> 0x38 & 0xf;
    uStack_68 = uVar1 & 0xffffffffffffff;
    puVar2 = &DAT_100777880;
    local_90 = param_4;
    local_80 = param_2;
    uStack_78 = param_3;
    FUN_1001be828(&DAT_100777880);
    puVar3 = &DAT_100777888;
    FUN_1001be828(&DAT_100777888);
    FUN_1004758ac(param_1,&local_70,FUN_100475f00,auStack_a0,puVar2,puVar3,param_4,
                  PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,local_58);
  }
  return;
}


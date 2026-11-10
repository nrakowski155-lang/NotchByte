// rea decompile_all
// name: FUN_1001abfe8
// address: 0x1001abfe8
// body: available
// range: 0x1001abfe8-0x1001ac0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001abfe8(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined8 local_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 local_40;
  undefined1 uStack_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  
  local_50 = *param_1;
  uStack_48 = (undefined7)param_1[1];
  uVar3 = *(undefined8 *)((long)param_1 + 0x17);
  uStack_39 = (undefined1)uVar3;
  local_38 = (undefined1)((ulong)uVar3 >> 8);
  local_37 = (undefined1)((ulong)uVar3 >> 0x10);
  local_36 = (undefined1)((ulong)uVar3 >> 0x18);
  local_35 = (undefined1)((ulong)uVar3 >> 0x20);
  local_34 = (undefined1)((ulong)uVar3 >> 0x28);
  local_33 = (undefined1)((ulong)uVar3 >> 0x30);
  local_32 = (undefined1)((ulong)uVar3 >> 0x38);
  uStack_41 = (undefined1)*(undefined8 *)((long)param_1 + 0xf);
  local_40 = (undefined7)((ulong)*(undefined8 *)((long)param_1 + 0xf) >> 8);
  uVar3 = *param_2;
  puVar1 = &DAT_100625208;
  _swift_getKeyPath(&DAT_100625208);
  local_80 = CONCAT17(uStack_41,uStack_48);
  local_78 = CONCAT17(uStack_39,local_40);
  local_88 = (undefined1)local_50;
  local_87 = local_50._1_1_;
  local_70 = local_38;
  local_6f = local_37;
  local_6e = local_36;
  local_6d = local_35;
  local_6c = local_34;
  local_6b = local_33;
  local_6a = local_32;
  local_90 = uVar3;
  local_58 = uVar3;
  FUN_1000211a0(&local_50);
  puVar2 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar1,FUN_1001b9f5c,auStack_a0,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  FUN_100014dc4(&local_50);
  _swift_release(puVar1);
  return;
}


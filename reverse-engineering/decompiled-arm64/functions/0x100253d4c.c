// rea decompile_all
// name: FUN_100253d4c
// address: 0x100253d4c
// body: available
// range: 0x100253d4c-0x100253f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100253d4c(long param_1,ulong param_2)

{
  bool bVar1;
  uint uVar2;
  String SVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  __int64 _Var7;
  double dVar8;
  undefined8 local_70;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  uVar2 = (uint)(param_2 >> 0x20);
  uVar6 = uVar2 >> 0x1d;
  if (uVar2 >> 0x1d < 3) {
    if (uVar6 == 0) {
      bVar1 = *(bool *)(param_2 + 0x10);
      FUN_10023628c(auStack_68,local_50);
      Swift::SingleValueEncodingContainer::_encode(bVar1);
    }
    else if (uVar6 == 1) {
      _Var7 = *(__int64 *)((param_2 & 0x1fffffffffffffff) + 0x10);
      FUN_10023628c(auStack_68,local_50);
      Swift::SingleValueEncodingContainer::_encode(_Var7);
    }
    else {
      dVar8 = *(double *)((param_2 & 0x1fffffffffffffff) + 0x10);
      FUN_10023628c(auStack_68,local_50);
      Swift::SingleValueEncodingContainer::_encode(dVar8);
    }
  }
  else {
    if (uVar6 < 5) {
      if (uVar6 == 3) {
        SVar3 = *(String *)((param_2 & 0x1fffffffffffffff) + 0x10);
        FUN_10023628c(auStack_68,local_50);
        Swift::SingleValueEncodingContainer::_encode(SVar3);
        goto LAB_100253f60;
      }
      local_70 = *(undefined8 *)((param_2 & 0x1fffffffffffffff) + 0x10);
      FUN_10023628c(auStack_68,local_50);
      puVar4 = &DAT_100770a60;
      FUN_1001be828(&DAT_100770a60);
      puVar5 = &DAT_100770a68;
      FUN_100257290(&DAT_100770a68,FUN_100253c80,
                    PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
    }
    else {
      if (uVar6 != 5) goto LAB_100253f60;
      local_70 = *(undefined8 *)((param_2 & 0x1fffffffffffffff) + 0x10);
      FUN_10023628c(auStack_68,local_50);
      puVar4 = &DAT_100770a50;
      FUN_1001be828(&DAT_100770a50);
      puVar5 = &DAT_100770a58;
      FUN_1002572f8(&DAT_100770a58,FUN_100253c80,
                    PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488
                    ,PTR__Swift__Swift__Dictionary<undefined,undefined>_>Swift__Encodable_100701120)
      ;
    }
    Swift::SingleValueEncodingContainer::_encode(&local_70,puVar4,puVar5,local_50,uStack_48);
  }
LAB_100253f60:
  FUN_100009f08(auStack_68);
  return;
}


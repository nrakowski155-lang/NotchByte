// rea decompile_all
// name: FUN_10026dea4
// address: 0x10026dea4
// body: available
// range: 0x10026dea4-0x10026e0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010026e030 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10026dea4(long param_1,long param_2,char *param_3,void *param_4)

{
  int iVar1;
  EncodingError EVar2;
  Context CVar3;
  undefined1 *puVar4;
  undefined *puVar6;
  _StringGuts _Var7;
  long *plVar8;
  undefined1 uVar9;
  long extraout_x8;
  long lVar10;
  String SVar11;
  String SVar12;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  long lVar5;
  
  CVar3 = Swift::EncodingError::Context::typeMetadataAccessor();
  lVar10 = *(long *)(CVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar4 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  if (param_2 == 2) {
    uVar9 = 2;
LAB_10026df54:
    local_98 = CONCAT71(local_98._1_7_,uVar9);
  }
  else {
    if (param_2 == 1) {
      uVar9 = 1;
      goto LAB_10026df54;
    }
    if (param_2 != 0) {
      _Var7.unknown = *(undefined **)(param_1 + 0x20);
      FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
      Swift::Encoder::_get_codingPath();
      local_98 = 0;
      uStack_90 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x16,_Var7);
      SVar11.bridgeObject = (void *)0x80000001005aa5a0;
      SVar11.str = (char *)0xd000000000000014;
      SVar12.bridgeObject = param_4;
      SVar12.str = param_3;
      Swift::String::append(SVar11,SVar12);
      local_58 = param_2;
      Swift::__print_unlocked
                (&local_58,&local_98,&DAT_10071f220,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      Swift::EncodingError::Context::_init(puVar4,&local_58,local_98,uStack_90,0);
      EVar2 = Swift::EncodingError::typeMetadataAccessor();
      lVar5 = CONCAT71((int7)((ulong)&local_58 >> 8),EVar2.value);
      plVar8 = (long *)
               PTR___protocol_witness_table_for_Swift_EncodingError___Swift_Error_in_Swift_100701f80
      ;
      _swift_allocError(lVar5,
                        PTR___protocol_witness_table_for_Swift_EncodingError___Swift_Error_in_Swift_100701f80
                        ,0,0);
      puVar6 = &DAT_100770dd0;
      FUN_1001be828();
      iVar1 = *(int *)(puVar6 + 0x30);
      plVar8[3] = (long)&DAT_10071f220;
      *plVar8 = param_2;
      (**(code **)(lVar10 + 0x10))((undefined *)((long)plVar8 + (long)iVar1),puVar4,CVar3.unknown);
      (**(code **)(*(long *)(lVar5 + -8) + 0x68))
                (plVar8,*(undefined4 *)
                         PTR___enum_case_for_Swift_EncodingError_invalidValue_Swift_EncodingError_Type___>__Any_Swift_EncodingError_Context___>_Swift_EncodingError_100701f58
                 ,lVar5);
      _swift_willThrow();
      (**(code **)(lVar10 + 8))(puVar4,CVar3.unknown);
      goto LAB_10026e0c0;
    }
    local_98 = (ulong)local_98._1_7_ << 8;
  }
  puVar4 = auStack_88;
  FUN_10023628c(puVar4,local_70);
  FUN_10026e63c();
  Swift::SingleValueEncodingContainer::_encode(&local_98,&DAT_10071f2b8,puVar4,local_70,uStack_68);
LAB_10026e0c0:
  FUN_100009f08(auStack_88);
  return;
}


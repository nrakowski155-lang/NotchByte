// rea decompile_all
// name: FUN_100475230
// address: 0x100475230
// body: available
// range: 0x100475230-0x1004756a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100475230(undefined8 param_1,byte *param_2,byte *param_3,long param_4,uint param_5,
                  long param_6,long param_7)

{
  byte bVar1;
  undefined *puVar2;
  tuple2_conflict8 tVar3;
  tuple2_conflict8 tVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  undefined8 uVar15;
  code *pcVar16;
  code *pcVar17;
  long lVar18;
  long local_d0;
  uint local_c8;
  uint local_c4;
  long local_c0;
  uint local_b4;
  long local_b0;
  long local_a8;
  uint local_9c;
  byte *local_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  long local_78;
  char local_6b;
  char local_6a;
  char local_69;
  long local_68;
  
  lVar5 = 0;
  local_9c = param_5;
  local_98 = param_2;
  local_90 = param_1;
  _swift_getTupleTypeMetadata2(0,param_6,PTR___type_metadata_for_Swift_Bool_100701758,0,0);
  lVar5 = (long)&local_d0 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = *(long *)(param_7 + 8);
  uVar15 = *(undefined8 *)(*(long *)(lVar12 + 0x18) + 0x10);
  lVar6 = 0;
  local_a8 = lVar5;
  local_88 = param_7;
  _swift_getAssociatedTypeWitness
            (0,uVar15,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar5 = lVar5 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(param_6 + -8);
  uVar10 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = lVar5 - uVar10;
  local_80 = local_b0 - uVar10;
  lVar18 = local_80 - uVar10;
  if (param_3 == (byte *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001004756a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar13 + 0x38))(local_90,1,1,param_6);
    return;
  }
  iVar11 = (int)param_4;
  local_c4 = iVar11 + 0x37;
  local_c8 = iVar11 + 0x57;
  if (param_4 < 0xb) {
    local_c8 = 0x61;
    local_c4 = 0x41;
  }
  local_b4 = 0x3a;
  if (param_4 < 0xb) {
    local_b4 = iVar11 + 0x30;
  }
  lVar7 = lVar6;
  local_68 = param_4;
  FUN_1004610f0();
  local_78 = lVar18 - uVar10;
  Swift::BinaryInteger::_init
            (lVar18 - uVar10,&local_68,PTR___type_metadata_for_Swift_Int_100701880,lVar7,param_6,
             lVar12);
  _swift_getAssociatedConformanceWitness
            (uVar15,param_6,lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar5,0x10062abb0,0x100,lVar6,uVar15);
  Swift::ExpressibleByIntegerLiteral::_init();
  pbVar14 = local_98;
  if (local_98 == (byte *)0x0) {
    pcVar16 = *(code **)(lVar13 + 8);
  }
  else {
    do {
      local_c0 = lVar13;
      local_d0 = lVar12;
      lVar6 = local_88;
      lVar12 = local_c0;
      lVar13 = local_d0;
      puVar2 = PTR___type_metadata_for_Swift_UInt8_1007026c8;
      bVar1 = *pbVar14;
      if ((bVar1 < 0x30) || ((local_b4 & 0xff) <= (uint)bVar1)) {
        uVar9 = (uint)bVar1;
        if ((0x40 < bVar1) && (uVar9 < (local_c4 & 0xff))) {
          local_6a = bVar1 - 0x37;
          local_98 = param_3;
          FUN_100475f34();
          lVar7 = -0x5a;
LAB_1004754c0:
          Swift::BinaryInteger::_init
                    (local_80,&stack0xfffffffffffffff0 + lVar7,puVar2,lVar5,param_6,lVar13);
          goto LAB_1004754d8;
        }
        if ((0x60 < uVar9) && (uVar9 < (local_c8 & 0xff))) {
          local_69 = bVar1 + 0xa9;
          local_98 = param_3;
          FUN_100475f34();
          lVar7 = -0x59;
          goto LAB_1004754c0;
        }
        pcVar16 = *(code **)(local_c0 + 8);
        (*pcVar16)(lVar18,param_6);
        (*pcVar16)(local_78,param_6);
        pcVar16 = *(code **)(lVar12 + 0x38);
LAB_10047563c:
        uVar8 = 1;
        uVar15 = local_90;
        goto LAB_100475644;
      }
      local_98 = param_3;
      local_6b = bVar1 - 0x30;
      FUN_100475f34();
      Swift::BinaryInteger::_init(local_80,&local_6b,puVar2,lVar5,param_6,lVar13);
      lVar6 = local_88;
LAB_1004754d8:
      lVar5 = local_b0;
      tVar3 = Swift::FixedWidthInteger::multipliedReportingOverflow(local_b0,local_78,param_6,lVar6)
      ;
      pcVar16 = *(code **)(lVar12 + 8);
      (*pcVar16)(lVar18,param_6);
      pcVar17 = *(code **)(lVar12 + 0x20);
      (*pcVar17)(lVar18,lVar5,param_6);
      lVar5 = local_80;
      lVar13 = local_a8;
      if ((local_9c & 1) == 0) {
        tVar4 = Swift::FixedWidthInteger::addingReportingOverflow(local_a8,local_80,param_6,lVar6);
      }
      else {
        tVar4 = Swift::FixedWidthInteger::subtractingReportingOverflow
                          (local_a8,local_80,param_6,lVar6);
      }
      (*pcVar16)(lVar5,param_6);
      (*pcVar16)(lVar18,param_6);
      lVar5 = lVar18;
      (*pcVar17)(lVar18,lVar13,param_6);
      if (((tVar3.overflow | tVar4.overflow) & 1U) != 0) {
        (*pcVar16)(lVar18,param_6);
        (*pcVar16)(local_78,param_6);
        pcVar16 = *(code **)(local_c0 + 0x38);
        goto LAB_10047563c;
      }
      param_3 = local_98 + -1;
      lVar13 = local_c0;
      pbVar14 = pbVar14 + 1;
      lVar12 = local_d0;
    } while (param_3 != (byte *)0x0);
  }
  (*pcVar16)(local_78,param_6);
  uVar15 = local_90;
  (**(code **)(lVar13 + 0x20))(local_90,lVar18,param_6);
  pcVar16 = *(code **)(lVar13 + 0x38);
  uVar8 = 0;
LAB_100475644:
  (*pcVar16)(uVar15,uVar8,1,param_6);
  return;
}


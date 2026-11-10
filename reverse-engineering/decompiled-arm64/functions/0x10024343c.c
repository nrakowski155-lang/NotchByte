// rea decompile_all
// name: FUN_10024343c
// address: 0x10024343c
// body: available
// range: 0x10024343c-0x100243823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10024343c(undefined *param_1,ulong param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  NSDataBase64DecodingOptions NVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSDataBase64DecodingOptions *pNVar6;
  undefined *puVar7;
  NSDataBase64DecodingOptions NVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  uint uVar11;
  long lVar12;
  NSDataBase64DecodingOptions local_88;
  undefined *puStack_80;
  undefined *local_70;
  undefined *local_68;
  
  FUN_100242434();
  uVar1 = (uint)(param_2 >> 0x20);
  uVar11 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar11 == 0) {
      if ((param_2 & 0xff000000000000) != 0) {
LAB_1002434a4:
        FUN_100242434();
        uVar1 = (uint)((ulong)param_4 >> 0x20);
        uVar11 = uVar1 >> 0x1e;
        if (uVar1 >> 0x1e < 2) {
          if (uVar11 == 0) {
            if (((ulong)param_4 & 0xff000000000000) != 0) {
LAB_100243530:
              puVar3 = param_1;
              FUN_100242a50(param_1,param_2);
              puVar4 = &DAT_100770158;
              FUN_1001be828();
              puVar5 = puVar4;
              local_70 = puVar4;
              FUN_10023d974();
              pNVar6 = &local_88;
              local_88.unknown = puVar3;
              local_68 = puVar5;
              FUN_10003655c(pNVar6,puVar4);
              puVar7 = pNVar6->unknown + 0x20;
              lVar12 = *(long *)(pNVar6->unknown + 0x10);
              _swift_bridgeObjectRetain(puVar3);
              puVar10 = puVar7 + lVar12;
              FUN_100243398();
              FUN_100009f08(&local_88);
              _swift_bridgeObjectRelease(puVar3);
              local_88.unknown = puVar7;
              puStack_80 = puVar10;
              FUN_10026aed8();
              puVar7 = puStack_80;
              NVar2.unknown = local_88.unknown;
              NVar8.unknown = local_88.unknown;
              puVar10 = puStack_80;
              Foundation::Data::_init(local_88);
              FUN_1000863a4(NVar2.unknown,puVar7);
              puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
              if ((ulong)puVar10 >> 0x3c < 0xf) {
                puVar7 = NVar8.unknown;
                FUN_100242a50(NVar8.unknown,puVar10);
                FUN_1000b5038(NVar8.unknown,puVar10);
              }
              pNVar6 = &local_88;
              local_88.unknown = puVar7;
              local_70 = puVar4;
              local_68 = puVar5;
              FUN_10003655c(pNVar6,puVar4);
              puVar10 = pNVar6->unknown + 0x20;
              lVar12 = *(long *)(pNVar6->unknown + 0x10);
              _swift_bridgeObjectRetain(puVar7);
              FUN_100243398(puVar10,puVar10 + lVar12);
              FUN_100009f08(&local_88);
              _swift_bridgeObjectRelease(puVar7);
              puVar9 = param_3;
              FUN_100242a50(param_3,param_4);
              pNVar6 = &local_88;
              local_88.unknown = puVar9;
              local_70 = puVar4;
              local_68 = puVar5;
              FUN_10003655c(pNVar6,puVar4);
              puVar7 = pNVar6->unknown + 0x20;
              lVar12 = *(long *)(pNVar6->unknown + 0x10);
              _swift_bridgeObjectRetain(puVar9);
              puVar10 = puVar7 + lVar12;
              FUN_100243398();
              FUN_100009f08(&local_88);
              _swift_bridgeObjectRelease(puVar9);
              local_88.unknown = puVar7;
              puStack_80 = puVar10;
              FUN_10026aed8();
              puVar7 = puStack_80;
              NVar2.unknown = local_88.unknown;
              NVar8.unknown = local_88.unknown;
              puVar10 = puStack_80;
              Foundation::Data::_init(local_88);
              FUN_1000863a4(NVar2.unknown,puVar7);
              puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
              if ((ulong)puVar10 >> 0x3c < 0xf) {
                puVar7 = NVar8.unknown;
                FUN_100242a50(NVar8.unknown,puVar10);
                FUN_1000b5038(NVar8.unknown,puVar10);
              }
              pNVar6 = &local_88;
              local_88.unknown = puVar7;
              local_70 = puVar4;
              local_68 = puVar5;
              FUN_10003655c();
              puVar4 = pNVar6->unknown + 0x20;
              lVar12 = *(long *)(pNVar6->unknown + 0x10);
              _swift_bridgeObjectRetain(puVar7);
              FUN_100243398(puVar4,puVar4 + lVar12);
              FUN_100009f08(&local_88);
              _swift_bridgeObjectRelease(puVar7);
              FUN_1000863a4(param_3,param_4);
              FUN_1000863a4(param_1,param_2);
              return;
            }
          }
          else if ((long)(int)param_3 != (long)param_3 >> 0x20) goto LAB_100243530;
        }
        else if ((uVar11 == 2) && (*(long *)(param_3 + 0x10) != *(long *)(param_3 + 0x18)))
        goto LAB_100243530;
        puVar9 = param_3;
        FUN_1002433fc();
        _swift_allocError(&DAT_10071d440,puVar9,0,0);
        *puVar9 = 1;
        _swift_willThrow();
        FUN_1000863a4(param_3,param_4);
        goto LAB_100243648;
      }
    }
    else if ((long)(int)param_1 != (long)param_1 >> 0x20) goto LAB_1002434a4;
  }
  else if ((uVar11 == 2) && (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 0x18)))
  goto LAB_1002434a4;
  _swift_bridgeObjectRelease();
  FUN_1002433fc();
  _swift_allocError(&DAT_10071d440,param_4,0,0);
  *param_4 = 2;
  _swift_willThrow();
LAB_100243648:
  FUN_1000863a4(param_1,param_2);
  return;
}


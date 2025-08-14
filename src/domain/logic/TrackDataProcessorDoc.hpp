/**
 * @file TrackDataProcessorDoc.hpp
 * @brief Veri işleme ve gecikme hesaplama sınıfı
 * @author CanberkBerber
 * @date 2025-08-14
 * 
 * @details Bu sınıf, gelen izleme verilerini işler ve gecikme hesaplamalarını yapar.
 * 
 * @mermaid
 * classDiagram
 *      TrackDataProcessor <|-- TrackDataProcessorDoc
 *      TrackDataProcessorDoc : +processTrackData()
 *      TrackDataProcessorDoc : +calculateDelay()
 *      class TrackDataProcessor {
 *          +process()
 *          -validateData()
 *      }
 */

#pragma once
#include "../model/DelayCalcTrackData.hpp"
#include "../model/FinalCalcDelayData.hpp"

namespace domain {
namespace logic {

/**
 * @brief İzleme verisi işleme sınıfı
 * @details Bu sınıf, gelen verileri işler ve gecikme hesaplamalarını gerçekleştirir
 */
class TrackDataProcessorDoc {
public:
    /**
     * @brief İzleme verisini işler
     * @param data İşlenecek izleme verisi
     * @return İşlenmiş veri
     * @throws std::invalid_argument Geçersiz veri durumunda
     */
    model::FinalCalcDelayData processTrackData(const model::DelayCalcTrackData& data);

    /**
     * @brief Gecikme hesaplaması yapar
     * @param inputTime Giriş zamanı
     * @param outputTime Çıkış zamanı
     * @return Hesaplanan gecikme (milisaniye)
     */
    double calculateDelay(double inputTime, double outputTime);

private:
    /**
     * @brief Veriyi doğrular
     * @param data Doğrulanacak veri
     * @return Doğrulama sonucu
     */
    bool validateData(const model::DelayCalcTrackData& data);
};

} // namespace logic
} // namespace domain
